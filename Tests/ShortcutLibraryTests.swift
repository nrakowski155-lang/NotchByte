import Foundation
@main struct Check {
 static func main() throws {
    let output = String(decoding:FileHandle.standardInput.readDataToEndOfFile(),as:UTF8.self)
    let list = AppleShortcut.parse(output)
    precondition(!list.isEmpty && list.count == output.split(whereSeparator: { $0.isNewline }).count)
    for item in list {
        let c = URLComponents(url:item.runURL!,resolvingAgainstBaseURL:false)!
        precondition(c.scheme == "shortcuts" && c.host == "run-shortcut" && c.queryItems == [URLQueryItem(name:"name",value:item.name)])
    }
    print("Shortcut name/URL roundtrip OK",list.count)
 }
}
