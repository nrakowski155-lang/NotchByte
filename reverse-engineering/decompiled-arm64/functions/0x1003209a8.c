// rea decompile_all
// name: FUN_1003209a8
// address: 0x1003209a8
// body: available
// range: 0x1003209a8-0x100320a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003209a8(long param_1,ulong param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  
  bVar3 = false;
  if (param_1 != 0) {
    uVar8 = param_2;
    FUN_100309a1c();
    if (uVar8 == 0) {
      bVar3 = true;
    }
    else {
      uVar8 = 0;
      do {
        uVar4 = param_2;
        FUN_100309a68(param_2,uVar8);
        pbVar6 = *(byte **)(uVar4 + 8);
        pbVar1 = pbVar6;
        do {
          while( true ) {
            pbVar7 = pbVar1 + 1;
            bVar2 = *pbVar1;
            pbVar1 = pbVar7;
            if (bVar2 < 0x2e) break;
            if ((bVar2 == 0x3a) || (bVar2 == 0x2e)) goto LAB_100320a24;
          }
          if (bVar2 == 0) goto LAB_100320a30;
        } while (bVar2 != 0x2c);
LAB_100320a24:
        if (*pbVar7 != 0) {
          pbVar6 = pbVar7;
        }
LAB_100320a30:
        pbVar1 = pbVar6;
        if (*pbVar6 == 0x2b) {
          pbVar1 = pbVar6 + 1;
        }
        lVar5 = param_1;
        FUN_10032738c(param_1,pbVar1,param_3,*(undefined8 *)(uVar4 + 0x10),0xffffffffffffffff,
                      0xffffffff,-(uint)(*pbVar6 == 0x2b));
        if ((int)lVar5 == 0) break;
        uVar8 = uVar8 + 1;
        uVar4 = param_2;
        FUN_100309a1c();
      } while (uVar8 < uVar4);
      bVar3 = (int)lVar5 != 0;
    }
  }
  return bVar3;
}

