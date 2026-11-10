// rea decompile_all
// name: FUN_1004fbcac
// address: 0x1004fbcac
// body: available
// range: 0x1004fbcac-0x1004fc223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fbcac(double param_1,long param_2)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  Date DVar8;
  ulong uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long unaff_x20;
  ulong uVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined1 auStack_c8 [24];
  long local_b0 [3];
  undefined8 local_98;
  undefined **ppuStack_90;
  undefined1 auStack_88 [24];
  
  lVar3 = 0;
  FUN_1004c74cc();
  lVar16 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar10 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077a800;
  local_f0 = lVar10;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar10 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  local_d0 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12_00;
  local_e8 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar10 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar14 - extraout_x12_03;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_88,1,0);
  lVar11 = *(long *)(*(long *)(unaff_x20 + 0x10) + 0x10);
  if (lVar11 == 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    lVar11 = *(long *)(param_2 + 0x20);
    FUN_10003655c(param_2,uVar5);
    (**(code **)(lVar11 + 8))(lVar13,uVar5,lVar11);
  }
  else {
    FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + lVar11 * 0x28 + -8,local_b0);
    FUN_10003655c(local_b0,local_98);
    (**(code **)((long)ppuStack_90 + 0x20))(lVar14,local_98,ppuStack_90);
    lVar11 = lVar14;
    (**(code **)(lVar16 + 0x30))(lVar14,1,lVar3);
    if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1004fc224);
      (*pcVar15)();
    }
    FUN_1004b3e30(lVar14,lVar13);
    (**(code **)(lVar16 + 0x38))(lVar13,0,1,lVar3);
    FUN_100009f08(local_b0);
  }
  FUN_1004ba3c0(lVar13,lVar10);
  pcVar15 = *(code **)(lVar16 + 0x30);
  lVar11 = lVar10;
  (*pcVar15)(lVar10,1,lVar3);
  if ((int)lVar11 != 1) {
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    lVar11 = param_2;
    FUN_10003655c(param_2,uVar5);
    FUN_1005098d8(uVar5,uVar2,lVar11);
    uVar5 = 0;
    FUN_100507d3c();
    _swift_allocObject();
    FUN_1005073c8();
    uVar12 = *(ulong *)(unaff_x20 + 0x10);
    _swift_retain();
    uVar6 = uVar12;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(unaff_x20 + 0x10) = uVar12;
    uVar9 = uVar12;
    local_e0 = lVar16;
    if ((uVar6 & 1) == 0) {
      uVar9 = 0;
      FUN_1004b1ff0(0,*(long *)(uVar12 + 0x10) + 1,1,uVar12);
      *(ulong *)(unaff_x20 + 0x10) = uVar9;
    }
    uVar6 = *(ulong *)(uVar9 + 0x10);
    uVar12 = uVar9;
    if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar6) {
      uVar12 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
      FUN_1004b1ff0(uVar12,uVar6 + 1,1,uVar9);
    }
    ppuStack_90 = &PTR_PTR_100740260;
    *(ulong *)(uVar12 + 0x10) = uVar6 + 1;
    local_b0[0] = lVar10;
    local_98 = uVar5;
    FUN_10009c110(local_b0,uVar12 + uVar6 * 0x28 + 0x20);
    *(ulong *)(unaff_x20 + 0x10) = uVar12;
    lVar11 = _TtC9SwiftDate15TimePeriodGroup::end;
    if (uVar6 == 0) {
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar3 = *(long *)(param_2 + 0x20);
      FUN_10003655c(param_2,uVar5);
      lVar11 = local_e8;
      (**(code **)(lVar3 + 8))(local_e8,uVar5,lVar3);
      lVar3 = _TtC9SwiftDate15TimePeriodGroup::start;
      _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,local_b0,0x21,0);
      FUN_1004fe260(lVar11,unaff_x20 + lVar3);
      _swift_endAccess(local_b0);
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      lVar3 = *(long *)(param_2 + 0x20);
      FUN_10003655c(param_2,uVar5);
      (**(code **)(lVar3 + 0x20))(lVar11,uVar5,lVar3);
      _swift_release(lVar10);
      FUN_10024dacc(lVar13,&DAT_10077a800);
      lVar13 = _TtC9SwiftDate15TimePeriodGroup::end;
      _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,local_b0,0x21,0);
      FUN_1004fe260(lVar11,unaff_x20 + lVar13);
      lVar13 = -0xa0;
    }
    else {
      _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,local_b0,0,0);
      lVar16 = local_d8;
      FUN_1004ba3c0(unaff_x20 + lVar11,local_d8);
      lVar7 = lVar16;
      (*pcVar15)(lVar16,1,lVar3);
      lVar14 = local_f0;
      bVar1 = (int)lVar7 == 0;
      if (bVar1) {
        FUN_100009368(lVar16,local_f0,FUN_1004c74cc);
        FUN_10024dacc(lVar16,&DAT_10077a800);
        DVar8.unknown = *(undefined **)(param_2 + 0x18);
        uVar5 = *(undefined8 *)(param_2 + 0x20);
        FUN_10003655c(param_2,DVar8.unknown);
        FUN_1005098d8(DVar8.unknown,uVar5,param_2);
        lVar16 = local_d0;
        Foundation::Date::addingTimeInterval(param_1,DVar8);
        FUN_100009368(lVar14 + *(int *)(lVar3 + 0x14),lVar16 + *(int *)(lVar3 + 0x14),FUN_1004cc158)
        ;
        _swift_release(lVar10);
        *(undefined8 *)(lVar16 + *(int *)(lVar3 + 0x18)) = 0;
        FUN_1004ad198(lVar14);
      }
      else {
        FUN_10024dacc(lVar13,&DAT_10077a800);
        _swift_release(lVar10);
        lVar13 = lVar16;
        lVar16 = local_d0;
      }
      lVar10 = local_e0;
      FUN_10024dacc(lVar13,&DAT_10077a800);
      (**(code **)(lVar10 + 0x38))(lVar16,!bVar1,1,lVar3);
      _swift_beginAccess(unaff_x20 + lVar11,auStack_c8,0x21,0);
      FUN_1004fe260(lVar16,unaff_x20 + lVar11);
      lVar13 = -0xb8;
    }
    _swift_endAccess(&stack0xfffffffffffffff0 + lVar13);
    return;
  }
                    /* WARNING: Does not return */
  pcVar15 = (code *)SoftwareBreakpoint(1,0x1004fc220);
  (*pcVar15)();
}

