// rea decompile_all
// name: FUN_100317fe8
// address: 0x100317fe8
// body: available
// range: 0x100317fe8-0x10031811b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100317fe8(undefined8 param_1,char *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  byte *pbVar5;
  int iVar6;
  
  FUN_100322c24(param_2,0,0);
  if (param_2 == (char *)0x0) {
    uVar4 = 0;
  }
  else {
    if (*param_2 != '\0') {
      pbVar2 = (byte *)(param_2 + 1);
      pbVar5 = (byte *)(param_2 + 2);
      iVar6 = (int)param_2;
      do {
        iVar6 = iVar6 + 1;
        bVar3 = pbVar5[-1];
        if (bVar3 == 0) {
LAB_100318060:
          iVar1 = iVar6 - (int)pbVar2;
          uVar4 = param_1;
          FUN_10029e9f8(param_1,pbVar2,iVar1);
          if (iVar1 == (int)uVar4) {
            if (pbVar5[-1] == 0) break;
            uVar4 = param_1;
            FUN_10029e9f8(param_1,", ",2);
            if ((int)uVar4 == 2) {
              bVar3 = pbVar5[-1];
              pbVar2 = pbVar5;
              goto LAB_1003180c0;
            }
          }
          FUN_1002bae20(0xb,0,7,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/t_x509.c"
                        ,0x145);
          uVar4 = 0;
          goto LAB_1003180fc;
        }
        if (bVar3 == 0x2f) {
          if (*pbVar5 - 0x41 < 0x1a) {
            if ((pbVar5[1] == 0x3d) || ((pbVar5[1] - 0x41 < 0x1a && (pbVar5[2] == 0x3d))))
            goto LAB_100318060;
          }
          bVar3 = 0x2f;
        }
LAB_1003180c0:
        pbVar5 = pbVar5 + 1;
      } while (bVar3 != 0);
    }
    uVar4 = 1;
LAB_1003180fc:
    FUN_1002fc508(param_2);
  }
  return uVar4;
}

