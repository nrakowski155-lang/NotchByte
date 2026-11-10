// rea decompile_all
// name: FUN_1002d6e0c
// address: 0x1002d6e0c
// body: available
// range: 0x1002d6e0c-0x1002d7033 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d7030 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d6e0c(long param_1,undefined8 param_2,ulong param_3,ulong param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  undefined1 *puVar8;
  ulong uVar9;
  char local_58;
  byte local_57 [15];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar9 = param_4;
  FUN_1002d42cc();
  iVar2 = (int)uVar9;
  if ((((iVar2 == 0x10) || (iVar2 == 8)) &&
      (uVar3 = param_4, FUN_1002d42d4(), (uVar3 & 0xffffffff) == param_3)) &&
     (((lVar7 = param_1, FUN_1002d3af4(param_1,param_4,0,param_2,&DAT_10063e4d8), (int)lVar7 != 0 &&
       (lVar7 = param_1, FUN_1002d41d8(param_1,&local_58,&DAT_10063e4d8,uVar9 & 0xffffffff),
       (int)lVar7 != 0)) &&
      (lVar7 = param_1, FUN_1002d3af4(param_1,0,0,0,&DAT_10063e4d8), (int)lVar7 != 0)))) {
    if (iVar2 == 0x10) {
      lVar7 = 0;
      uVar9 = (long)local_58;
      do {
        bVar1 = local_57[lVar7];
        *(char *)(param_1 + 0x98 + lVar7) = (char)((uVar9 << 0x20 | (ulong)bVar1 << 0x18) >> 0x1f);
        lVar7 = lVar7 + 1;
        uVar9 = (ulong)bVar1;
      } while (lVar7 != 0xf);
      uVar4 = (int)local_58 >> 7 & 0xffffff87U ^ (uint)local_57[0xe] << 1;
      *(char *)(param_1 + 0xa7) = (char)uVar4;
      bVar1 = *(byte *)(param_1 + 0x98);
      lVar7 = 0xf;
      lVar5 = 0xb7;
      puVar8 = (undefined1 *)(param_1 + 0xa8);
      bVar6 = bVar1;
      do {
        uVar9 = (ulong)bVar6;
        bVar6 = puVar8[-0xf];
        *puVar8 = (char)((uVar9 << 0x20 | (ulong)bVar6 << 0x18) >> 0x1f);
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 1;
      } while (lVar7 != 0);
      bVar6 = 0x87;
    }
    else {
      lVar7 = 0;
      uVar9 = (long)local_58;
      do {
        bVar1 = local_57[lVar7];
        *(char *)(param_1 + 0x98 + lVar7) = (char)((uVar9 << 0x20 | (ulong)bVar1 << 0x18) >> 0x1f);
        lVar7 = lVar7 + 1;
        uVar9 = (ulong)bVar1;
      } while (lVar7 != 7);
      uVar4 = (uint)(int)local_58 >> 7 & 0x1b ^ (uint)local_57[6] << 1;
      *(char *)(param_1 + 0x9f) = (char)uVar4;
      bVar1 = *(byte *)(param_1 + 0x98);
      lVar7 = 7;
      lVar5 = 0xaf;
      puVar8 = (undefined1 *)(param_1 + 0xa8);
      bVar6 = bVar1;
      do {
        uVar9 = (ulong)bVar6;
        bVar6 = puVar8[-0xf];
        *puVar8 = (char)((uVar9 << 0x20 | (ulong)bVar6 << 0x18) >> 0x1f);
        lVar7 = lVar7 + -1;
        puVar8 = puVar8 + 1;
      } while (lVar7 != 0);
      bVar6 = 0x1b;
    }
    *(byte *)(param_1 + lVar5) = bVar6 & (byte)((uint)(int)(char)bVar1 >> 7) ^ (byte)(uVar4 << 1);
    *(undefined4 *)(param_1 + 200) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

