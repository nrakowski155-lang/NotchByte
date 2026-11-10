// rea decompile_all
// name: FUN_1002fabbc
// address: 0x1002fabbc
// body: available
// range: 0x1002fabbc-0x1002fad1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fad1c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fabbc(long param_1,undefined8 *param_2)

{
  long lVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined1 auStack_228 [208];
  long local_158;
  long local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 local_120;
  undefined1 local_11f;
  byte local_110 [168];
  long local_68;
  
  lVar6 = 0;
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_138 = param_2[1];
  local_140 = *param_2;
  uStack_128 = param_2[3];
  uStack_130 = param_2[2];
  do {
    lVar7 = 0;
    do {
      local_120 = (undefined1)lVar6;
      local_11f = (undefined1)lVar7;
      FUN_1002fa678(auStack_228,2);
      FUN_1002fa43c(auStack_228,&local_140,0x22);
      if (local_148 != 0) {
        FUN_10032f364();
LAB_1002fad18:
        FUN_10032f38c();
        goto LAB_1002fad1c;
      }
      if (local_158 != 0xa8) goto LAB_1002fad18;
      iVar8 = 0;
      lVar1 = param_1 + lVar6 * 0x600 + lVar7 * 0x200;
      do {
        FUN_1002fa580(auStack_228,local_110,0xa8);
        uVar5 = 0;
        do {
          bVar3 = local_110[uVar5 + 1];
          uVar2 = (ushort)local_110[uVar5] | (bVar3 & 0xf) << 8;
          bVar4 = local_110[uVar5 + 2];
          if (uVar2 < 0xd01) {
            *(ushort *)(lVar1 + (long)iVar8 * 2) = uVar2;
            iVar8 = iVar8 + 1;
          }
          uVar2 = (ushort)(bVar3 >> 4) | (ushort)bVar4 << 4;
          if ((uVar2 < 0xd01) && (iVar8 < 0x100)) {
            *(ushort *)(lVar1 + (long)iVar8 * 2) = uVar2;
            iVar8 = iVar8 + 1;
          }
        } while ((uVar5 < 0xa5) && (uVar5 = uVar5 + 3, iVar8 < 0x100));
      } while (iVar8 < 0x100);
      lVar7 = lVar7 + 1;
    } while (lVar7 != 3);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 3);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
LAB_1002fad1c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

