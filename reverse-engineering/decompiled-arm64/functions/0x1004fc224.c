// rea decompile_all
// name: FUN_1004fc224
// address: 0x1004fc224
// body: available
// range: 0x1004fc224-0x1004fc997 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004fc98c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fc224(double param_1,long *param_2)

{
  bool bVar1;
  undefined **ppuVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  Date DVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long unaff_x20;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  code *pcVar20;
  undefined *local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  undefined *local_110;
  long lStack_108;
  long local_f8 [3];
  long local_e0;
  undefined **ppuStack_d8;
  undefined1 auStack_d0 [24];
  undefined *local_b8;
  long lStack_b0;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [32];
  
  lVar3 = 0;
  FUN_1004c74cc();
  lVar16 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar11 = (long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077a800;
  local_158 = lVar11;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar11 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar15 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar18 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar14 - extraout_x12_03;
  (**(code **)(*param_2 + 0x68))();
  lVar9 = _TtC9SwiftDate15TimePeriodGroup::end;
  lVar12 = *(long *)(puVar4 + 0x10);
  if (lVar12 == 0) {
    _swift_bridgeObjectRelease();
    return;
  }
  local_150 = _TtC9SwiftDate15TimePeriodGroup::start;
  puVar5 = puVar4 + 0x20;
  local_160 = puVar4;
  local_148 = lVar11;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_90,1,0);
  local_118 = lVar9;
  _swift_beginAccess(unaff_x20 + lVar9,auStack_a8,0,0);
  local_138 = lVar19;
  local_130 = lVar14;
  local_128 = lVar18;
  local_120 = lVar16;
  while( true ) {
    lVar9 = local_120;
    local_110 = puVar5;
    lStack_108 = lVar12;
    FUN_10009c0cc(puVar5,auStack_d0);
    lVar12 = lStack_b0;
    puVar4 = local_b8;
    lVar11 = *(long *)(*(long *)(unaff_x20 + 0x10) + 0x10);
    if (lVar11 == 0) {
      FUN_10003655c(auStack_d0,local_b8);
      (**(code **)(lVar12 + 8))(lVar19,puVar4,lVar12);
    }
    else {
      FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + lVar11 * 0x28 + -8,local_f8);
      ppuVar2 = ppuStack_d8;
      lVar12 = local_e0;
      FUN_10003655c(local_f8,local_e0);
      (*(code *)ppuVar2[4])(lVar14,lVar12,ppuVar2);
      lVar12 = lVar14;
      (**(code **)(lVar9 + 0x30))(lVar14,1,lVar3);
      if ((int)lVar12 == 1) {
                    /* WARNING: Does not return */
        pcVar20 = (code *)SoftwareBreakpoint(1,0x1004fc998);
        (*pcVar20)();
      }
      FUN_1004b3e30(lVar14,lVar19);
      (**(code **)(lVar9 + 0x38))(lVar19,0,1,lVar3);
      FUN_100009f08(local_f8);
    }
    FUN_1004ba3c0(lVar19,lVar18);
    pcVar20 = *(code **)(lVar9 + 0x30);
    lVar19 = lVar18;
    (*pcVar20)(lVar18,1,lVar3);
    lVar12 = lStack_b0;
    puVar4 = local_b8;
    if ((int)lVar19 == 1) break;
    puVar6 = auStack_d0;
    FUN_10003655c(puVar6,local_b8);
    FUN_1005098d8(puVar4,lVar12,puVar6);
    lVar19 = 0;
    FUN_100507d3c();
    lVar14 = lVar19;
    _swift_allocObject();
    lVar12 = _TtC9SwiftDate10TimePeriod::start;
    pcVar17 = *(code **)(lVar9 + 0x38);
    (*pcVar17)(lVar14 + _TtC9SwiftDate10TimePeriod::start,1,1,lVar3);
    lVar9 = _TtC9SwiftDate10TimePeriod::end;
    (*pcVar17)(lVar14 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar3);
    FUN_100009368(lVar18,lVar15,FUN_1004c74cc);
    (*pcVar17)(lVar15,0,1,lVar3);
    _swift_beginAccess(lVar14 + lVar12,local_f8,0x21,0);
    FUN_1004fe260(lVar15,lVar14 + lVar12);
    DVar7.unknown = (undefined *)local_f8;
    _swift_endAccess();
    Foundation::Date::addingTimeInterval(param_1,DVar7);
    FUN_100009368(lVar18 + *(int *)(lVar3 + 0x14),lVar15 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
    FUN_1004ad198(lVar18);
    *(undefined8 *)(lVar15 + *(int *)(lVar3 + 0x18)) = 0;
    (*pcVar17)(lVar15,0,1,lVar3);
    _swift_beginAccess(lVar14 + lVar9,local_f8,0x21,0);
    FUN_1004fe260(lVar15,lVar14 + lVar9);
    _swift_endAccess(local_f8);
    uVar13 = *(ulong *)(unaff_x20 + 0x10);
    _swift_retain(lVar14);
    uVar8 = uVar13;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(unaff_x20 + 0x10) = uVar13;
    uVar10 = uVar13;
    if ((uVar8 & 1) == 0) {
      uVar10 = 0;
      FUN_1004b1ff0(0,*(long *)(uVar13 + 0x10) + 1,1,uVar13);
      *(ulong *)(unaff_x20 + 0x10) = uVar10;
    }
    uVar8 = *(ulong *)(uVar10 + 0x10);
    uVar13 = uVar10;
    if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar8) {
      uVar13 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
      FUN_1004b1ff0(uVar13,uVar8 + 1,1,uVar10);
    }
    ppuStack_d8 = &PTR_PTR_100740260;
    *(ulong *)(uVar13 + 0x10) = uVar8 + 1;
    local_f8[0] = lVar14;
    local_e0 = lVar19;
    FUN_10009c110(local_f8,uVar13 + uVar8 * 0x28 + 0x20);
    lVar9 = lStack_b0;
    puVar4 = local_b8;
    lVar12 = local_140;
    *(ulong *)(unaff_x20 + 0x10) = uVar13;
    if (uVar8 == 0) {
      FUN_10003655c(auStack_d0,local_b8);
      (**(code **)(lVar9 + 8))(lVar15,puVar4,lVar9);
      lVar12 = local_150;
      _swift_beginAccess(unaff_x20 + local_150,local_f8,0x21,0);
      FUN_1004fe260(lVar15,unaff_x20 + lVar12);
      _swift_endAccess(local_f8);
      lVar12 = lStack_b0;
      puVar4 = local_b8;
      FUN_10003655c(auStack_d0,local_b8);
      (**(code **)(lVar12 + 0x20))(lVar15,puVar4,lVar12);
      _swift_release(lVar14);
      lVar19 = local_138;
      FUN_10024dacc(local_138,&DAT_10077a800);
      lVar12 = local_118;
      _swift_beginAccess(unaff_x20 + local_118,local_f8,0x21,0);
      lVar9 = lVar15;
    }
    else {
      FUN_1004ba3c0(unaff_x20 + local_118,local_140);
      lVar9 = lVar12;
      (*pcVar20)(lVar12,1,lVar3);
      lVar19 = local_138;
      lVar18 = local_158;
      bVar1 = (int)lVar9 == 0;
      if (bVar1) {
        FUN_100009368(lVar12,local_158,FUN_1004c74cc);
        FUN_10024dacc(lVar12,&DAT_10077a800);
        lVar12 = lStack_b0;
        DVar7.unknown = local_b8;
        puVar6 = auStack_d0;
        FUN_10003655c(puVar6,local_b8);
        FUN_1005098d8(DVar7.unknown,lVar12,puVar6);
        lVar9 = local_148;
        Foundation::Date::addingTimeInterval(param_1,DVar7);
        FUN_100009368(lVar18 + *(int *)(lVar3 + 0x14),lVar9 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
        _swift_release(lVar14);
        *(undefined8 *)(lVar9 + *(int *)(lVar3 + 0x18)) = 0;
        FUN_1004ad198(lVar18);
        lVar12 = local_138;
        lVar19 = local_138;
      }
      else {
        FUN_10024dacc(local_138,&DAT_10077a800);
        _swift_release(lVar14);
        lVar9 = local_148;
      }
      FUN_10024dacc(lVar12,&DAT_10077a800);
      (*pcVar17)(lVar9,!bVar1,1,lVar3);
      lVar12 = local_118;
      _swift_beginAccess(unaff_x20 + local_118,local_f8,0x21,0);
    }
    FUN_1004fe260(lVar9,unaff_x20 + lVar12);
    _swift_endAccess(local_f8);
    lVar18 = local_128;
    lVar14 = local_130;
    FUN_100009f08(auStack_d0);
    puVar5 = local_110 + 0x28;
    lVar12 = lStack_108 + -1;
    if (lVar12 == 0) {
      _swift_bridgeObjectRelease(local_160);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar20 = (code *)SoftwareBreakpoint(1,0x1004fc994);
  (*pcVar20)();
}

