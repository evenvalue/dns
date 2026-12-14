#include <CLI/CLI.hpp>
#include <iostream>
#include <string>

int main(int argc, char **argv) {
    std::string name;       // domain name
    std::string type = "A"; // record type
    std::string server;     // ipv4 of recursive resolver

    CLI::App app{"ndig - Naveen's DNS stub resolver!"};

    app.add_option("-n,--name", name, "Domain name to lookup")->required();

    app.add_option("-t,--type", type, "Record type to ask for")
        ->transform(
            CLI::IsMember({"A", "AAAA", "NS", "CNAME"}, CLI::ignore_case))
        ->capture_default_str();

    app.add_option("-s,--server", server,
                   "IPv4 address of the recursive resolver")
        ->required()
        ->check(CLI::ValidIPV4);
    
    CLI11_PARSE(app, argc, argv);

    std::cout << "name   = " << name   << "\n"
              << "type   = " << type   << "\n"
              << "server = " << server << "\n";
}