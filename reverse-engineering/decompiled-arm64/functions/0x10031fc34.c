// rea decompile_all
// name: FUN_10031fc34
// address: 0x10031fc34
// body: available
// range: 0x10031fc34-0x10031fd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_10031fc34(char *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  byte *pbVar9;
  byte local_42;
  char local_41;
  
  if (param_1 == (char *)0x0) {
    uVar6 = 0x7c;
    uVar7 = 0x1f6;
  }
  else {
    sVar3 = _strlen(param_1);
    pbVar4 = (byte *)(sVar3 >> 1);
    FUN_1002fc430();
    pbVar9 = pbVar4;
    if (pbVar4 == (byte *)0x0) {
      FUN_1002fc508();
      return (byte *)0x0;
    }
    while( true ) {
      param_1 = param_1 + 1;
      do {
        pcVar8 = param_1;
        if (pcVar8[-1] == '\0') {
          if (param_2 != (long *)0x0) {
            *param_2 = (long)pbVar9 - (long)pbVar4;
            return pbVar4;
          }
          return pbVar4;
        }
        param_1 = pcVar8 + 1;
      } while (pcVar8[-1] == ':');
      cVar1 = *pcVar8;
      if (cVar1 == '\0') {
        FUN_1002bae20(0x14,0,0x92,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                      ,0x203);
        FUN_1002fc508(pbVar4);
        return (byte *)0x0;
      }
      iVar2 = (int)&local_41;
      FUN_1002fc76c();
      if (iVar2 == 0) break;
      pbVar5 = &local_42;
      FUN_1002fc76c(pbVar5,cVar1);
      if ((int)pbVar5 == 0) break;
      *pbVar9 = local_42 | local_41 << 4;
      pbVar9 = pbVar9 + 1;
    }
    FUN_1002fc508(pbVar4);
    uVar6 = 0x76;
    uVar7 = 0x21c;
  }
  FUN_1002bae20(0x14,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                ,uVar7);
  return (byte *)0x0;
}

