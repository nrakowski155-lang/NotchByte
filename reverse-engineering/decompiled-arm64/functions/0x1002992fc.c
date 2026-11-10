// rea decompile_all
// name: FUN_1002992fc
// address: 0x1002992fc
// body: available
// range: 0x1002992fc-0x10029945b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1002992fc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  long lVar1;
  undefined4 *puVar2;
  code *pcVar3;
  long local_78 [5];
  
  lVar1 = param_1;
  FUN_100299264();
  if (lVar1 != 0) {
    FUN_1002bae20(0xc,0,0x42,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_strnid.c"
                  ,0xc2);
    return (code *)0x0;
  }
  FUN_10030a388(&DAT_100771c98);
  if (DAT_1007abee0 == (code *)0x0) {
    pcVar3 = FUN_10029945c;
    FUN_1002fbf40(FUN_10029945c,FUN_100299464);
    DAT_1007abee0 = pcVar3;
    if (pcVar3 != (code *)0x0) goto LAB_1002993cc;
  }
  else {
    local_78[0] = CONCAT44(local_78[0]._4_4_,(int)param_1);
    pcVar3 = DAT_1007abee0;
    FUN_1002fc024(DAT_1007abee0,local_78,FUN_1002994b0,FUN_1002994bc);
    if (pcVar3 == (code *)0x0) {
LAB_1002993cc:
      puVar2 = (undefined4 *)0x28;
      FUN_1002fc430();
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = (int)param_1;
        *(undefined8 *)(puVar2 + 2) = param_2;
        *(undefined8 *)(puVar2 + 4) = param_3;
        *(undefined8 *)(puVar2 + 6) = param_4;
        *(undefined8 *)(puVar2 + 8) = param_5;
        local_78[0] = 0;
        pcVar3 = DAT_1007abee0;
        FUN_1002fc188(DAT_1007abee0,local_78,puVar2,FUN_1002994b0,FUN_1002994bc);
        if ((int)pcVar3 != 0) {
          if (local_78[0] != 0) {
            FUN_10032b6a0();
            FUN_1002fc634();
            return pcVar3;
          }
          pcVar3 = (code *)0x1;
          goto LAB_10029942c;
        }
        FUN_1002fc508(puVar2);
      }
    }
    else {
      FUN_1002bae20(0xc,0,0x42,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_strnid.c"
                    ,0xd4);
    }
  }
  pcVar3 = (code *)0x0;
LAB_10029942c:
  FUN_10030a3c0(&DAT_100771c98);
  return pcVar3;
}

