// rea decompile_all
// name: FUN_1002af224
// address: 0x1002af224
// body: available
// range: 0x1002af224-0x1002af3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002af3f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002af224(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined8 uVar8;
  byte bVar15;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  undefined8 uVar16;
  byte bVar23;
  undefined1 auStack_218 [120];
  undefined1 auStack_1a0 [160];
  undefined1 auStack_100 [120];
  byte local_88 [63];
  char local_49;
  long local_48;
  
  lVar5 = 0;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  do {
    uVar16 = param_2[1];
    uVar8 = *param_2;
    bVar9 = (byte)((ulong)uVar8 >> 8);
    bVar10 = (byte)((ulong)uVar8 >> 0x10);
    bVar11 = (byte)((ulong)uVar8 >> 0x18);
    bVar12 = (byte)((ulong)uVar8 >> 0x20);
    bVar13 = (byte)((ulong)uVar8 >> 0x28);
    bVar14 = (byte)((ulong)uVar8 >> 0x30);
    bVar15 = (byte)((ulong)uVar8 >> 0x38);
    bVar17 = (byte)((ulong)uVar16 >> 8);
    bVar18 = (byte)((ulong)uVar16 >> 0x10);
    bVar19 = (byte)((ulong)uVar16 >> 0x18);
    bVar20 = (byte)((ulong)uVar16 >> 0x20);
    bVar21 = (byte)((ulong)uVar16 >> 0x28);
    bVar22 = (byte)((ulong)uVar16 >> 0x30);
    bVar23 = (byte)((ulong)uVar16 >> 0x38);
    local_88[lVar5] = (byte)uVar8 & 0xf;
    local_88[lVar5 + 1] = (byte)uVar8 >> 4;
    local_88[lVar5 + 2] = bVar9 & 0xf;
    local_88[lVar5 + 3] = bVar9 >> 4;
    local_88[lVar5 + 4] = bVar10 & 0xf;
    local_88[lVar5 + 5] = bVar10 >> 4;
    local_88[lVar5 + 6] = bVar11 & 0xf;
    local_88[lVar5 + 7] = bVar11 >> 4;
    local_88[lVar5 + 8] = bVar12 & 0xf;
    local_88[lVar5 + 9] = bVar12 >> 4;
    local_88[lVar5 + 10] = bVar13 & 0xf;
    local_88[lVar5 + 0xb] = bVar13 >> 4;
    local_88[lVar5 + 0xc] = bVar14 & 0xf;
    local_88[lVar5 + 0xd] = bVar14 >> 4;
    local_88[lVar5 + 0xe] = bVar15 & 0xf;
    local_88[lVar5 + 0xf] = bVar15 >> 4;
    local_88[lVar5 + 0x10] = (byte)uVar16 & 0xf;
    local_88[lVar5 + 0x11] = (byte)uVar16 >> 4;
    local_88[lVar5 + 0x12] = bVar17 & 0xf;
    local_88[lVar5 + 0x13] = bVar17 >> 4;
    local_88[lVar5 + 0x14] = bVar18 & 0xf;
    local_88[lVar5 + 0x15] = bVar18 >> 4;
    local_88[lVar5 + 0x16] = bVar19 & 0xf;
    local_88[lVar5 + 0x17] = bVar19 >> 4;
    local_88[lVar5 + 0x18] = bVar20 & 0xf;
    local_88[lVar5 + 0x19] = bVar20 >> 4;
    local_88[lVar5 + 0x1a] = bVar21 & 0xf;
    local_88[lVar5 + 0x1b] = bVar21 >> 4;
    local_88[lVar5 + 0x1c] = bVar22 & 0xf;
    local_88[lVar5 + 0x1d] = bVar22 >> 4;
    local_88[lVar5 + 0x1e] = bVar23 & 0xf;
    local_88[lVar5 + 0x1f] = bVar23 >> 4;
    lVar5 = lVar5 + 0x20;
    param_2 = param_2 + 2;
  } while (lVar5 != 0x40);
  lVar5 = 0;
  iVar6 = 0;
  do {
    iVar2 = (uint)local_88[lVar5] + iVar6;
    iVar1 = iVar2 + 8;
    iVar3 = iVar1 * 0x1000000;
    iVar6 = iVar3 >> 0x1c;
    local_88[lVar5] = (char)iVar2 - ((byte)iVar1 & 0xf0);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x3f);
  local_49 = local_49 + (char)(iVar3 >> 0x1c);
  FUN_1002af084(param_1);
  iVar6 = 0;
  uVar7 = 1;
  do {
    FUN_1002af3fc(auStack_218,iVar6,(long)(char)local_88[uVar7]);
    FUN_1002af148(auStack_1a0,param_1,auStack_218);
    FUN_1002aeb54(param_1,auStack_1a0);
    iVar6 = iVar6 + 1;
    bVar4 = uVar7 < 0x3e;
    uVar7 = uVar7 + 2;
  } while (bVar4);
  FUN_1002af990(auStack_100,param_1);
  FUN_1002af5c8(auStack_1a0,auStack_100);
  FUN_1002aeb10(auStack_100,auStack_1a0);
  FUN_1002af5c8(auStack_1a0,auStack_100);
  FUN_1002aeb10(auStack_100,auStack_1a0);
  FUN_1002af5c8(auStack_1a0,auStack_100);
  FUN_1002aeb10(auStack_100,auStack_1a0);
  FUN_1002af5c8(auStack_1a0,auStack_100);
  FUN_1002aeb54(param_1,auStack_1a0);
  iVar6 = 0;
  uVar7 = 0;
  do {
    FUN_1002af3fc(auStack_218,iVar6,(long)(char)local_88[uVar7]);
    FUN_1002af148(auStack_1a0,param_1,auStack_218);
    FUN_1002aeb54(param_1,auStack_1a0);
    iVar6 = iVar6 + 1;
    bVar4 = uVar7 < 0x3e;
    uVar7 = uVar7 + 2;
  } while (bVar4);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

