// rea decompile_all
// name: FUN_10031f64c
// address: 0x10031f64c
// body: available
// range: 0x10031f64c-0x10031f777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031f64c(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = _strcmp(param_1,"TRUE");
  if ((((iVar2 == 0) || (iVar2 = _strcmp(param_1,"true"), iVar2 == 0)) ||
      (((cVar1 = *param_1, cVar1 == 'y' || (cVar1 == 'Y')) && (param_1[1] == '\0')))) ||
     ((iVar2 = _strcmp(param_1,"YES"), iVar2 == 0 || (iVar2 = _strcmp(param_1,"yes"), iVar2 == 0))))
  {
    *param_2 = 0xff;
    return 1;
  }
  iVar2 = _strcmp(param_1,"FALSE");
  if ((iVar2 != 0) && (iVar2 = _strcmp(param_1,"false"), iVar2 != 0)) {
    if (cVar1 == 'n') {
      if (param_1[1] == '\0') goto LAB_10031f770;
      if (param_1[1] != 'o') goto LAB_10031f74c;
    }
    else {
      if (cVar1 != 'N') goto LAB_10031f74c;
      if (param_1[1] == '\0') goto LAB_10031f770;
      if (param_1[1] != 'O') goto LAB_10031f74c;
    }
    if (param_1[2] != '\0') {
LAB_10031f74c:
      FUN_1002bae20(0x14,0,0x78,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                    ,0x13f);
      return 0;
    }
  }
LAB_10031f770:
  *param_2 = 0;
  return 1;
}

