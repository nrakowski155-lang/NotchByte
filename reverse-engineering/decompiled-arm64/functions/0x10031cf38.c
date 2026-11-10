// rea decompile_all
// name: FUN_10031cf38
// address: 0x10031cf38
// body: available
// range: 0x10031cf38-0x10031d0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031cf38(long param_1,ulong *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 local_50 [2];
  long local_48;
  
  iVar3 = (int)local_50;
  lVar8 = param_1;
  FUN_10032196c();
  lVar4 = lVar8;
  FUN_100326ef4();
  lVar5 = *(long *)(param_1 + 0x58);
  FUN_100309a1c();
  uVar10 = lVar5 + (int)lVar4;
  uVar6 = *param_2;
  FUN_100309a1c();
  uVar7 = param_2[1];
  FUN_100309a1c();
  uVar7 = uVar7 + uVar6;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar7;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar10;
  lVar4 = lVar8;
  FUN_100326ef4();
  if ((ulong)(long)(int)lVar4 <= uVar10) {
    uVar6 = *param_2;
    FUN_100309a1c();
    if (uVar6 <= uVar7) {
      if (uVar7 == 0) {
        if (0x100000 < uVar7 * uVar10) {
          return;
        }
      }
      else if (0x100000 < uVar7 * uVar10 || SUB168(auVar1 * auVar2,8) != 0) {
        return;
      }
      lVar4 = lVar8;
      FUN_100326ef4();
      if ((int)lVar4 < 1) {
LAB_10031d074:
        lVar8 = *(long *)(param_1 + 0x58);
        FUN_100309a1c();
        if (lVar8 != 0) {
          uVar10 = 0;
          do {
            uVar9 = *(undefined8 *)(param_1 + 0x58);
            FUN_100309a68(uVar9,uVar10);
            iVar3 = (int)uVar9;
            FUN_10031d0c4();
            if (iVar3 != 0) {
              return;
            }
            uVar10 = uVar10 + 1;
            uVar7 = *(ulong *)(param_1 + 0x58);
            FUN_100309a1c();
          } while (uVar10 < uVar7);
        }
      }
      else {
        local_50[0] = 4;
        local_48 = lVar8;
        FUN_10031d0c4(local_50,param_2);
        if (iVar3 == 0) {
          local_50[0] = 1;
          lVar4 = 0xffffffff;
          do {
            lVar5 = lVar8;
            FUN_100326f10(lVar8,0x30,lVar4);
            if ((int)lVar5 == -1) goto LAB_10031d074;
            lVar4 = lVar8;
            FUN_100326ea4(lVar8,lVar5);
            FUN_100326e98();
          } while ((*(int *)(lVar4 + 4) == 0x16) &&
                  (local_48 = lVar4, iVar3 = (int)local_50, FUN_10031d0c4(local_50,param_2),
                  lVar4 = lVar5, iVar3 == 0));
        }
      }
    }
  }
  return;
}

