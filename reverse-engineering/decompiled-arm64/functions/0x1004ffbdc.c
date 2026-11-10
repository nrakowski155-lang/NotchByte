// rea decompile_all
// name: FUN_1004ffbdc
// address: 0x1004ffbdc
// body: available
// range: 0x1004ffbdc-0x1005002df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ffbdc(void)

{
  Date DVar1;
  long lVar2;
  long lVar3;
  Date DVar4;
  Date DVar5;
  long extraout_x8;
  long lVar6;
  undefined *puVar7;
  long lVar8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  undefined *puVar9;
  long unaff_x20;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  code *pcVar15;
  ulong uVar16;
  ulong uVar17;
  double dVar18;
  undefined auStack_130 [8];
  Date local_128;
  Date local_120;
  undefined *local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined8 local_90;
  long lStack_88;
  undefined1 auStack_80 [32];
  
  puVar7 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar9 = auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_118 = puVar9 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)(puVar9 + -extraout_x12) - extraout_x12_00;
  local_d8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_100 = lVar6 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = (undefined *)((lVar6 - extraout_x12_02) - extraout_x12_03);
  local_120.unknown = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = puVar7 + -extraout_x12_04;
  local_110 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)puVar7 - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar11 - extraout_x12_06;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar12 - extraout_x12_07;
  local_f8 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12_08;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_80,0,0);
  if (*(long *)(*(long *)(unaff_x20 + 0x10) + 0x10) == 0) {
    lVar11 = 0;
    FUN_1004c74cc();
    pcVar15 = *(code **)(*(long *)(lVar11 + -8) + 0x38);
    (*pcVar15)(lVar8,1,1,lVar11);
    lVar6 = _TtC9SwiftDate15TimePeriodGroup::start;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_a8,0x21,0);
    FUN_1004fe260(lVar8,unaff_x20 + lVar6);
    _swift_endAccess(auStack_a8);
    (*pcVar15)(lVar8,1,1,lVar11);
    lVar6 = _TtC9SwiftDate15TimePeriodGroup::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_a8,0x21,0);
    FUN_1004fe260(lVar8,unaff_x20 + lVar6);
    _swift_endAccess(auStack_a8);
  }
  else {
    local_128.unknown = puVar9;
    local_e0 = lVar12;
    FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + 0x20,auStack_a8);
    lVar12 = lStack_88;
    uVar10 = local_90;
    FUN_10003655c(auStack_a8,local_90);
    (**(code **)(lVar12 + 8))(lVar8,uVar10,lVar12);
    lVar12 = _TtC9SwiftDate15TimePeriodGroup::start;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_c0,0x21,0);
    local_e8 = lVar12;
    FUN_1004fe260(lVar8,unaff_x20 + lVar12);
    _swift_endAccess(auStack_c0);
    FUN_100009f08(auStack_a8);
    if (*(long *)(*(long *)(unaff_x20 + 0x10) + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002cc);
      (*pcVar15)();
    }
    FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + 0x20,auStack_a8);
    lVar12 = lStack_88;
    uVar10 = local_90;
    FUN_10003655c(auStack_a8,local_90);
    (**(code **)(lVar12 + 0x20))(lVar8,uVar10,lVar12);
    lVar12 = _TtC9SwiftDate15TimePeriodGroup::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_c0,0x21,0);
    local_f0 = lVar12;
    FUN_1004fe260(lVar8,unaff_x20 + lVar12);
    _swift_endAccess(auStack_c0);
    FUN_100009f08(auStack_a8);
    uVar16 = *(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10);
    if (uVar16 != 1) {
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002d0);
        (*pcVar15)();
      }
      uVar17 = 1;
      lVar8 = 0x48;
      local_108 = lVar11;
      do {
        lVar11 = local_108;
        if (uVar16 == uVar17) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002c0);
          (*pcVar15)();
        }
        FUN_1004ba3c0(unaff_x20 + local_e8,local_e0);
        if (*(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002c4);
          (*pcVar15)();
        }
        FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + lVar8,auStack_a8);
        lVar3 = lStack_88;
        uVar10 = local_90;
        FUN_10003655c(auStack_a8,local_90);
        lVar12 = local_e0;
        (**(code **)(lVar3 + 8))(lVar11,uVar10,lVar3);
        FUN_100009f08(auStack_a8);
        lVar2 = 0;
        FUN_1004c74cc();
        lVar13 = *(long *)(lVar2 + -8);
        pcVar15 = *(code **)(lVar13 + 0x30);
        uVar10 = 1;
        lVar3 = lVar12;
        (*pcVar15)(lVar12,1,lVar2);
        if (((int)lVar3 != 1) &&
           (lVar3 = lVar11, (*pcVar15)(lVar11,1,lVar2), puVar7 = local_110, (int)lVar3 != 1)) {
          FUN_1004ba3c0(lVar12,local_110);
          (*pcVar15)(puVar7,1,lVar2);
          DVar1.unknown = local_120.unknown;
          if ((int)puVar7 == 1) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002d8);
            (*pcVar15)();
          }
          FUN_1004ba3c0(lVar11,local_120.unknown);
          DVar5.unknown = (undefined *)0x1;
          DVar4.unknown = DVar1.unknown;
          (*pcVar15)(DVar1.unknown,1,lVar2);
          puVar7 = local_110;
          if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002d4);
            (*pcVar15)();
          }
          dVar18 = Foundation::Date::timeIntervalSince(DVar1,DVar5);
          DVar4.unknown = DVar1.unknown;
          if (dVar18 <= 0.0) {
            DVar4.unknown = puVar7;
          }
          FUN_100502e4c(DVar4.unknown,local_f8);
          FUN_1004ad198(DVar1.unknown);
          FUN_1004ad198(puVar7);
          uVar10 = 0;
          lVar11 = local_108;
        }
        lVar3 = local_f8;
        pcVar14 = *(code **)(lVar13 + 0x38);
        (*pcVar14)(local_f8,uVar10,1,lVar2);
        FUN_1004ba408(lVar11);
        FUN_1004ba408(lVar12);
        lVar11 = local_e8;
        _swift_beginAccess(unaff_x20 + local_e8,auStack_a8,0x21,0);
        FUN_1004fe260(lVar3,unaff_x20 + lVar11);
        _swift_endAccess(auStack_a8);
        FUN_1004ba3c0(unaff_x20 + local_f0,lVar6);
        if (*(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002c8);
          (*pcVar15)();
        }
        FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + lVar8,auStack_a8);
        lVar11 = lStack_88;
        uVar10 = local_90;
        FUN_10003655c(auStack_a8,local_90);
        (**(code **)(lVar11 + 0x20))(local_d8,uVar10,lVar11);
        FUN_100009f08(auStack_a8);
        uVar10 = 1;
        lVar11 = lVar6;
        (*pcVar15)(lVar6,1,lVar2);
        if (((int)lVar11 != 1) &&
           (lVar11 = local_d8, (*pcVar15)(local_d8,1,lVar2), puVar7 = local_118, (int)lVar11 != 1))
        {
          FUN_1004ba3c0(lVar6,local_118);
          (*pcVar15)(puVar7,1,lVar2);
          DVar1.unknown = local_128.unknown;
          if ((int)puVar7 == 1) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002e0);
            (*pcVar15)();
          }
          FUN_1004ba3c0(local_d8,local_128.unknown);
          DVar5.unknown = (undefined *)0x1;
          DVar4.unknown = DVar1.unknown;
          (*pcVar15)(DVar1.unknown,1,lVar2);
          puVar7 = local_118;
          if ((int)DVar4.unknown == 1) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1005002dc);
            (*pcVar15)();
          }
          dVar18 = Foundation::Date::timeIntervalSince(DVar1,DVar5);
          DVar4.unknown = DVar1.unknown;
          if (dVar18 <= 0.0) {
            DVar4.unknown = puVar7;
          }
          FUN_100502e4c(DVar4.unknown,local_100);
          FUN_1004ad198(DVar1.unknown);
          FUN_1004ad198(puVar7);
          uVar10 = 0;
        }
        lVar11 = local_100;
        uVar17 = uVar17 + 1;
        (*pcVar14)(local_100,uVar10,1,lVar2);
        FUN_1004ba408(local_d8);
        FUN_1004ba408(lVar6);
        lVar12 = local_f0;
        _swift_beginAccess(unaff_x20 + local_f0,auStack_a8,0x21,0);
        FUN_1004fe260(lVar11,unaff_x20 + lVar12);
        _swift_endAccess(auStack_a8);
        lVar8 = lVar8 + 0x28;
      } while (uVar16 != uVar17);
    }
  }
  return;
}

