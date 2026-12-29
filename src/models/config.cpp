#include <models/config.hpp>

namespace uservice_dynconf::models {

userver::utils::StringLiteral ToStringView(Mode mode) {
    constexpr userver::utils::StringLiteral kUnknown{"unknown"};
    const auto name = userver::storages::postgres::io::CppToUserPg<Mode>::enumerators.TryFindBySecond(mode);
    return name.value_or(kUnknown);
}

}  // namespace uservice_dynconf::models
