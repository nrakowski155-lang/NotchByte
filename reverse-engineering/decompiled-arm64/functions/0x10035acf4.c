// rea decompile_all
// name: FUN_10035acf4
// address: 0x10035acf4
// body: available
// range: 0x10035acf4-0x10035b167 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035acf4(undefined8 param_1)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar7;
  long extraout_x12;
  long unaff_x20;
  undefined1 *puVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auStack_a0 [8];
  code *local_98;
  code *local_90;
  code *local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  lVar1 = 0;
  FUN_100344010();
  lVar15 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  puVar8 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774538;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar10 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar10 - extraout_x12;
  puVar2 = &DAT_100774750;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774758;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_1,lVar13,&DAT_100774750);
  FUN_100014e4c(lVar13,lVar12,FUN_100344010);
  pcVar9 = *(code **)(lVar15 + 0x38);
  (*pcVar9)(lVar12,0,1,lVar1);
  (*pcVar9)(lVar11,1,1,lVar1);
  FUN_100363728(lVar12,lVar11);
  FUN_100363770(lVar11,lVar10);
  local_88 = pcVar9;
  local_70 = lVar11;
  (*pcVar9)(lVar11,1,1,lVar1);
  local_90 = *(code **)(lVar15 + 0x30);
  lVar11 = lVar10;
  local_80 = lVar1;
  local_78 = lVar15;
  (*local_90)(lVar10,1,lVar1);
  local_98 = (code *)0x0;
  if ((int)lVar11 != 1) {
    pcVar9 = (code *)0x0;
    local_98 = FUN_1003740cc;
    do {
      uVar14 = *(ulong *)(lVar10 + 0x130);
      FUN_100014e4c(lVar10,puVar8,FUN_100344010);
      _swift_bridgeObjectRetain(uVar14);
      uVar6 = 0;
      FUN_100009ecc(pcVar9);
      uVar3 = *(ulong *)(unaff_x20 + 8);
      _swift_isUniquelyReferenced_nonNull_native();
      uVar5 = (uint)uVar3;
      lVar11 = *(long *)(unaff_x20 + 8);
      uVar4 = uVar14;
      local_68 = lVar11;
      FUN_1003d8bf4();
      uVar7 = (ulong)~(uint)uVar6 & 1;
      if (SCARRY8(*(long *)(lVar11 + 0x10),uVar7)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x10035b154);
        (*pcVar9)();
      }
      if (*(long *)(lVar11 + 0x18) < (long)(*(long *)(lVar11 + 0x10) + uVar7)) {
        FUN_1003d92b0();
        lVar11 = local_68;
        uVar4 = uVar14;
        FUN_1003d8bf4();
        if (((uint)uVar6 & 1) != (uVar5 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10035b168);
          (*pcVar9)();
        }
      }
      else if ((uVar3 & 1) == 0) {
        FUN_1003d90f4();
        lVar11 = local_68;
      }
      *(long *)(unaff_x20 + 8) = lVar11;
      if ((uVar6 & 1) == 0) {
        _swift_retain(lVar11);
        FUN_1003740cc(&local_68);
        lVar1 = lVar11 + (uVar4 >> 6) * 8;
        *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar4 & 0x3f);
        *(ulong *)(*(long *)(lVar11 + 0x30) + uVar4 * 8) = uVar14;
        *(long *)(*(long *)(lVar11 + 0x38) + uVar4 * 8) = local_68;
        if (SCARRY8(*(long *)(lVar11 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x10035b158);
          (*pcVar9)();
        }
        *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + 1;
        _swift_bridgeObjectRetain(uVar14);
      }
      else {
        _swift_retain(lVar11);
      }
      lVar1 = *(long *)(lVar11 + 0x38);
      _swift_release(lVar11);
      uVar7 = *(ulong *)(lVar1 + uVar4 * 8);
      uVar3 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(lVar1 + uVar4 * 8) = uVar7;
      uVar6 = uVar7;
      if ((uVar3 & 1) == 0) {
        uVar6 = 0;
        thunk_FUN_1003355e4(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
        *(ulong *)(lVar1 + uVar4 * 8) = uVar6;
      }
      uVar3 = *(ulong *)(uVar6 + 0x10);
      uVar7 = uVar6;
      if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar3) {
        uVar7 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
        thunk_FUN_1003355e4(uVar7,uVar3 + 1,1,uVar6);
        *(ulong *)(lVar1 + uVar4 * 8) = uVar7;
      }
      *(ulong *)(uVar7 + 0x10) = uVar3 + 1;
      FUN_100014e4c(puVar8,uVar7 + ((ulong)*(byte *)(local_78 + 0x50) + 0x20 &
                                   ((ulong)*(byte *)(local_78 + 0x50) ^ 0xffffffffffffffff)) +
                           *(long *)(local_78 + 0x48) * uVar3,FUN_100344010);
      _swift_bridgeObjectRelease(uVar14);
      lVar1 = local_70;
      FUN_100363770(local_70,lVar10);
      lVar11 = local_80;
      (*local_88)(lVar1,1,1,local_80);
      lVar1 = lVar10;
      (*local_90)(lVar10,1,lVar11);
      pcVar9 = FUN_1003740cc;
    } while ((int)lVar1 != 1);
  }
  FUN_10024dacc(local_70,&DAT_100774758);
  FUN_100009ecc(local_98,0);
  return;
}

