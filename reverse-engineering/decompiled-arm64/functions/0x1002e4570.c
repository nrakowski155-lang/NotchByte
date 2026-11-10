// rea decompile_all
// name: FUN_1002e4570
// address: 0x1002e4570
// body: available
// range: 0x1002e4570-0x1002e47e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e47e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e4570(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 *puVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  undefined8 local_1c50;
  undefined8 uStack_1c48;
  undefined8 local_1c40;
  undefined8 uStack_1c38;
  undefined8 uStack_1c30;
  undefined8 uStack_1c28;
  undefined8 local_1c20;
  undefined8 uStack_1c18;
  undefined8 uStack_1c10;
  undefined8 uStack_1c08;
  undefined8 local_1c00;
  undefined8 uStack_1bf8;
  undefined8 uStack_1bf0;
  undefined8 uStack_1be8;
  undefined8 local_1be0;
  undefined8 uStack_1bd8;
  undefined8 uStack_1bd0;
  undefined8 uStack_1bc8;
  undefined8 local_1bc0;
  undefined8 uStack_1bb8;
  undefined8 uStack_1bb0;
  undefined8 uStack_1ba8;
  undefined8 local_1ba0;
  undefined8 uStack_1b98;
  undefined8 uStack_1b90;
  undefined8 uStack_1b88;
  undefined8 local_1b80;
  undefined1 auStack_1b70 [216];
  undefined1 auStack_1a98 [216];
  undefined1 auStack_19c0 [6480];
  long local_70;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002e4024();
  FUN_1002e3fb8(auStack_1a98,param_3);
  puVar10 = auStack_19c0;
  uVar12 = 2;
  do {
    if ((uVar12 & 1) == 0) {
      FUN_1002dc24c(param_1,puVar10,auStack_1b70 + (uVar12 >> 1) * 0xd8);
    }
    else {
      FUN_1002dbe60(param_1,puVar10,auStack_1a98,puVar10 + -0xd8);
    }
    uVar12 = uVar12 + 1;
    puVar10 = puVar10 + 0xd8;
  } while (uVar12 != 0x20);
  uVar12 = param_1;
  FUN_1002d9da8();
  uVar3 = (uint)uVar12;
  if (uVar3 == 0) {
LAB_1002e479c:
    FUN_1002e4024(param_1,param_2);
  }
  else {
    bVar2 = false;
    uVar1 = uVar3 - 1;
    do {
      while( true ) {
        uVar9 = (ulong)uVar1;
        if (bVar2) {
          FUN_1002dc24c(param_1,param_2,param_2);
        }
        if ((uVar1 / 5) * 5 == uVar1) break;
        uVar1 = uVar1 - 1;
        uVar12 = uVar9;
        if (uVar3 <= uVar1) {
          if (!bVar2) goto LAB_1002e479c;
          goto LAB_1002e47a8;
        }
      }
      lVar11 = (long)*(int *)(param_1 + 0x108);
      iVar13 = (int)uVar12;
      uVar4 = param_4;
      FUN_1002d23b0(param_4,lVar11,iVar13 + 3);
      uVar5 = param_4;
      FUN_1002d23b0(param_4,lVar11,iVar13 + 2);
      uVar6 = param_4;
      FUN_1002d23b0(param_4,lVar11,iVar13 + 1);
      uVar7 = param_4;
      FUN_1002d23b0(param_4,lVar11,uVar12 & 0xffffffff);
      uVar8 = param_4;
      FUN_1002d23b0(param_4,lVar11,uVar9);
      uVar12 = 0;
      local_1b80 = 0;
      uStack_1b98 = 0;
      local_1ba0 = 0;
      uStack_1b88 = 0;
      uStack_1b90 = 0;
      uStack_1bb8 = 0;
      local_1bc0 = 0;
      uStack_1ba8 = 0;
      uStack_1bb0 = 0;
      uStack_1bd8 = 0;
      local_1be0 = 0;
      uStack_1bc8 = 0;
      uStack_1bd0 = 0;
      uStack_1bf8 = 0;
      local_1c00 = 0;
      uStack_1be8 = 0;
      uStack_1bf0 = 0;
      uStack_1c18 = 0;
      local_1c20 = 0;
      uStack_1c08 = 0;
      uStack_1c10 = 0;
      uStack_1c38 = 0;
      local_1c40 = 0;
      uStack_1c28 = 0;
      uStack_1c30 = 0;
      puVar10 = auStack_1b70;
      uStack_1c48 = 0;
      local_1c50 = 0;
      do {
        FUN_1002dad90(param_1,&local_1c50,
                      (long)((uVar12 ^ ((int)uVar5 << 3 | (int)uVar4 << 4 | (int)uVar6 << 2 |
                                        (int)uVar7 << 1 | (uint)uVar8) & 0xff) - 1) >> 0x3f,puVar10,
                      &local_1c50);
        uVar12 = uVar12 + 1;
        puVar10 = puVar10 + 0xd8;
      } while (uVar12 != 0x20);
      if (bVar2) {
        FUN_1002dbe60(param_1,param_2,param_2,&local_1c50);
      }
      else {
        FUN_1002e3fb8(param_2,&local_1c50);
      }
      uVar1 = uVar1 - 1;
      bVar2 = true;
      uVar12 = uVar9;
    } while (uVar1 < uVar3);
  }
LAB_1002e47a8:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

