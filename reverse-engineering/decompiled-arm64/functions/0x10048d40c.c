// rea decompile_all
// name: FUN_10048d40c
// address: 0x10048d40c
// body: available
// range: 0x10048d40c-0x10048d813 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048d40c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  ulong param_5,ulong param_6,ulong param_7)

{
  YieldResult YVar1;
  long lVar2;
  undefined8 uVar3;
  undefined7 extraout_var;
  Continuation_conflict CVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  int *piVar5;
  long extraout_x8_02;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined8 *extraout_x12;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  long alStack_b0 [6];
  long local_80;
  ulong local_78;
  long local_70;
  undefined1 auStack_68 [8];
  
  lVar16 = param_5 * 8;
  alStack_b0[4] = param_7;
  alStack_b0[5] = param_3;
  local_78 = param_6;
  if (param_5 == 1) {
    lVar20 = *(long *)(param_6 & 0xfffffffffffffffe);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar20 + -8) + 0x40));
    lVar10 = (long)alStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
    lVar2 = 0;
    FUN_10048ea30(0,*extraout_x12,*(undefined8 *)(param_7 & 0xfffffffffffffffe));
    goto LAB_10048d5f0;
  }
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar19 = lVar16 + 0xfU & 0xfffffffffffffff0;
  lVar10 = -uVar19;
  lVar20 = (long)alStack_b0 + lVar10;
  if (param_5 != 0) {
    uVar7 = 0;
    param_6 = param_6 & 0xfffffffffffffffe;
    if ((3 < param_5) && (0x1f < lVar20 - param_6)) {
      uVar7 = param_5 & 0xfffffffffffffffc;
      puVar13 = (undefined8 *)(param_6 + 0x10);
      puVar8 = (undefined8 *)((long)alStack_b0 + lVar10 + 0x10);
      uVar12 = uVar7;
      do {
        uVar3 = puVar13[-2];
        uVar23 = puVar13[1];
        uVar22 = *puVar13;
        puVar8[-1] = puVar13[-1];
        puVar8[-2] = uVar3;
        puVar8[1] = uVar23;
        *puVar8 = uVar22;
        puVar13 = puVar13 + 4;
        puVar8 = puVar8 + 4;
        uVar12 = uVar12 - 4;
      } while (uVar12 != 0);
      if (uVar7 == param_5) goto LAB_10048d530;
    }
    lVar10 = param_5 - uVar7;
    puVar13 = (undefined8 *)(param_6 + uVar7 * 8);
    puVar8 = (undefined8 *)(lVar20 + uVar7 * 8);
    do {
      *puVar8 = *puVar13;
      lVar10 = lVar10 + -1;
      puVar13 = puVar13 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar10 != 0);
  }
LAB_10048d530:
  lVar10 = 0;
  _swift_getTupleTypeMetadata(0,param_5,lVar20,0,0);
  local_80 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar10 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = (long)alStack_b0 - extraout_x8_00;
  local_70 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = (undefined8 *)(lVar10 - uVar19);
  if (param_5 != 0) {
    puVar8 = (undefined8 *)(local_78 & 0xfffffffffffffffe);
    puVar17 = (undefined8 *)(param_7 & 0xfffffffffffffffe);
    puVar18 = puVar13;
    uVar19 = param_5;
    do {
      uVar3 = 0xff;
      FUN_10048ea30(0xff,*puVar8,*puVar17);
      *puVar18 = uVar3;
      uVar19 = uVar19 - 1;
      puVar8 = puVar8 + 1;
      puVar17 = puVar17 + 1;
      puVar18 = puVar18 + 1;
    } while (uVar19 != 0);
  }
  lVar2 = 0;
  _swift_getTupleTypeMetadata(0,param_5,puVar13,0,0);
  lVar16 = local_70;
  lVar20 = local_80;
LAB_10048d5f0:
  alStack_b0[2] = *(long *)(lVar2 + -8);
  alStack_b0[3] = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(alStack_b0[2] + 0x40));
  lVar21 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  alStack_b0[1] = lVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar14 = (long *)(lVar21 - (lVar16 + 0xfU & 0xfffffffffffffff0));
  if (param_5 != 0) {
    piVar5 = (int *)(lVar2 + 0x20);
    plVar9 = plVar14;
    uVar19 = param_5;
    do {
      if (param_5 == 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = *piVar5;
      }
      *plVar9 = param_4 + iVar11;
      piVar5 = piVar5 + 4;
      uVar19 = uVar19 - 1;
      plVar9 = plVar9 + 1;
    } while (uVar19 != 0);
  }
  local_70 = lVar2;
  YVar1 = Swift::AsyncStream::Continuation::YieldResult::typeMetadataAccessor();
  lVar15 = *(long *)(CONCAT71(extraout_var,YVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = (long)plVar14 - extraout_x8_02;
  if (param_5 == 0) {
    puVar6 = auStack_68;
  }
  else {
    local_80 = lVar20;
    uVar19 = 0;
    piVar5 = (int *)(local_70 + 0x20);
    do {
      if (param_5 == 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = *piVar5;
      }
      *(undefined8 *)(lVar21 + iVar11) = *(undefined8 *)plVar14[uVar19];
      uVar19 = uVar19 + 1;
      _swift_retain();
      piVar5 = piVar5 + 4;
    } while (param_5 != uVar19);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar6 = (undefined1 *)(lVar2 - (lVar16 + 0xfU & 0xfffffffffffffff0));
    uVar19 = 0;
    piVar5 = (int *)(local_80 + 0x20);
    do {
      if (param_5 == 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = *piVar5;
      }
      *(long *)(puVar6 + uVar19 * 8) = lVar10 + iVar11;
      uVar19 = uVar19 + 1;
      piVar5 = piVar5 + 4;
    } while (param_5 != uVar19);
  }
  FUN_10048d2b8(puVar6,lVar21,param_5,local_78,alStack_b0[4]);
  CVar4 = Swift::AsyncStream::Continuation::typeMetadataAccessor();
  Swift::AsyncStream::Continuation::_yield(lVar2,lVar10,CVar4.unknown);
  (**(code **)(lVar15 + 8))(lVar2,CONCAT71(extraout_var,YVar1.value));
  (**(code **)(alStack_b0[2] + 8))(lVar21,local_70);
  return;
}

