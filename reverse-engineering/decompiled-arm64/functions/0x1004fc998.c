// rea decompile_all
// name: FUN_1004fc998
// address: 0x1004fc998
// body: available
// range: 0x1004fc998-0x1004fd38f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fc998(long param_1,ulong param_2)

{
  undefined8 uVar1;
  Date DVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  long *plVar6;
  Date DVar7;
  Date DVar8;
  long extraout_x8;
  long lVar9;
  long extraout_x8_00;
  ulong uVar10;
  undefined *puVar11;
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
  long extraout_x12_09;
  long unaff_x20;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  code *pcVar16;
  double dVar17;
  String SVar18;
  String separator;
  Date local_170;
  long local_168;
  long local_160;
  ulong local_158;
  long local_150;
  ulong local_148;
  code *local_140;
  undefined *local_138;
  long local_130;
  long local_128;
  long local_120;
  code *local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  long lStack_98;
  undefined1 auStack_90 [32];
  
  lVar3 = 0;
  FUN_1004c74cc();
  local_120 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_120 + 0x40));
  puVar11 = (undefined *)((long)&local_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_170.unknown = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar11 - extraout_x12;
  puVar11 = &DAT_10077a800;
  local_160 = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_168 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar11 = (undefined *)(lVar9 - extraout_x12_00);
  local_138 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (long)puVar11 - extraout_x12_01;
  local_108 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_02;
  local_110 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_03;
  local_100 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_04;
  local_128 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_05;
  local_130 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_06;
  local_f0 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_07;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar9 - extraout_x12_08;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar12 - extraout_x12_09;
  local_f8 = lVar3;
  if (param_2 == 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar4 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    lVar3 = local_f8;
    (**(code **)(lVar4 + 8))(lVar15,uVar1,lVar4);
    pcVar16 = *(code **)(local_120 + 0x30);
    lVar4 = lVar15;
    (*pcVar16)(lVar15,1,lVar3);
    FUN_10024dacc(lVar15,&DAT_10077a800);
    if ((int)lVar4 == 1) goto LAB_1004fcc74;
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar15 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    (**(code **)(lVar15 + 0x20))(lVar12,uVar1,lVar15);
    lVar15 = lVar12;
    (*pcVar16)(lVar12,1,lVar3);
    FUN_10024dacc(lVar12,&DAT_10077a800);
    if ((int)lVar15 == 1) goto LAB_1004fcc74;
    _swift_beginAccess(unaff_x20 + 0x10,auStack_90,1,0);
    FUN_10009c0cc(param_1,auStack_b8);
    uVar10 = 0;
LAB_1004fce14:
    FUN_1004fe2d0(uVar10,uVar10,auStack_b8);
    _swift_beginAccess(unaff_x20 + 0x10,auStack_d0,0,0);
    uVar10 = *(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10);
    if (uVar10 != 0) {
      lVar3 = 0;
      uVar14 = 0;
      local_158 = uVar10;
      local_150 = param_1;
      local_148 = param_2;
      local_140 = pcVar16;
      do {
        if (param_2 < uVar14) {
          uVar1 = *(undefined8 *)(param_1 + 0x18);
          lVar9 = *(long *)(param_1 + 0x20);
          local_f0 = lVar3;
          FUN_10003655c(param_1,uVar1);
          lVar15 = local_130;
          (**(code **)(lVar9 + 8))(local_130,uVar1,lVar9);
          uVar1 = *(undefined8 *)(param_1 + 0x18);
          lVar3 = *(long *)(param_1 + 0x20);
          FUN_10003655c(param_1,uVar1);
          lVar4 = local_128;
          (**(code **)(lVar3 + 0x20))(local_128,uVar1,lVar3);
          plVar6 = (long *)0x0;
          FUN_100507d3c();
          _swift_allocObject();
          lVar3 = local_f8;
          lVar9 = _TtC9SwiftDate10TimePeriod::start;
          pcVar16 = *(code **)(local_120 + 0x38);
          (*pcVar16)((undefined *)((long)plVar6 + _TtC9SwiftDate10TimePeriod::start),1,1,local_f8);
          lVar12 = _TtC9SwiftDate10TimePeriod::end;
          (*pcVar16)((undefined *)((long)plVar6 + _TtC9SwiftDate10TimePeriod::end),1,1,lVar3);
          _swift_beginAccess((undefined *)((long)plVar6 + lVar9),auStack_b8,0x21,0);
          FUN_1004fe260(lVar15,(undefined *)((long)plVar6 + lVar9));
          _swift_endAccess(auStack_b8);
          _swift_beginAccess((undefined *)((long)plVar6 + lVar12),auStack_b8,0x21,0);
          FUN_1004fe260(lVar4,(undefined *)((long)plVar6 + lVar12));
          _swift_endAccess(auStack_b8);
          lVar3 = local_f0;
          if (*(ulong *)(*(long *)(unaff_x20 + 0x10) + 0x10) < uVar14) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd378);
            (*pcVar16)();
          }
          local_118 = pcVar16;
          FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + local_f0 + -8,auStack_b8);
          lVar15 = lStack_98;
          uVar1 = local_a0;
          FUN_10003655c(auStack_b8,local_a0);
          (**(code **)(lVar15 + 0x20))(local_100,uVar1,lVar15);
          FUN_100009f08(auStack_b8);
          _swift_beginAccess(unaff_x20 + 0x10,auStack_e8,0x21,0);
          uVar13 = *(ulong *)(unaff_x20 + 0x10);
          uVar10 = uVar13;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + 0x10) = uVar13;
          if ((uVar10 & 1) == 0) {
            FUN_1004fe2bc();
            *(ulong *)(unaff_x20 + 0x10) = uVar13;
          }
          if (*(ulong *)(uVar13 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd37c);
            (*pcVar16)();
          }
          lVar3 = uVar13 + lVar3;
          uVar1 = *(undefined8 *)(lVar3 + 0x38);
          lVar15 = *(long *)(lVar3 + 0x40);
          FUN_10023628c(lVar3 + 0x20,uVar1);
          (**(code **)(lVar15 + 0x10))(local_100,uVar1,lVar15);
          *(ulong *)(unaff_x20 + 0x10) = uVar13;
          _swift_endAccess(auStack_e8);
          if (*(ulong *)(uVar13 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd380);
            (*pcVar16)();
          }
          FUN_10009c0cc(lVar3 + 0x20,auStack_b8);
          lVar15 = lStack_98;
          uVar1 = local_a0;
          FUN_10003655c(auStack_b8,local_a0);
          lVar3 = local_108;
          (**(code **)(lVar15 + 8))(local_108,uVar1,lVar15);
          FUN_100009f08(auStack_b8);
          lVar15 = local_f8;
          pcVar16 = local_140;
          (*local_140)(lVar3,1,local_f8);
          DVar7.unknown = local_138;
          if ((int)lVar3 == 1) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd390);
            (*pcVar16)();
          }
          FUN_1004ba3c0((undefined *)((long)plVar6 + lVar9),local_138);
          puVar11 = DVar7.unknown;
          (*pcVar16)(DVar7.unknown,1,lVar15);
          lVar3 = local_160;
          if ((int)puVar11 == 1) {
            FUN_10024dacc(DVar7.unknown,&DAT_10077a800);
            dVar17 = 1.7976931348623157e+308;
            param_2 = local_148;
            lVar9 = local_f0;
          }
          else {
            FUN_1004b3e30(DVar7.unknown,local_160);
            lVar4 = local_168;
            FUN_1004ba3c0((undefined *)((long)plVar6 + lVar12),local_168);
            lVar12 = lVar4;
            (*pcVar16)(lVar4,1,lVar15);
            lVar9 = local_f0;
            param_2 = local_148;
            DVar2.unknown = local_170.unknown;
            DVar7.unknown = (undefined *)plVar6;
            if ((int)lVar12 == 1) {
              _swift_retain(plVar6);
              FUN_1004ad198(lVar3);
              FUN_10024dacc(lVar4,&DAT_10077a800);
              _swift_release();
              dVar17 = 1.7976931348623157e+308;
            }
            else {
              DVar8.unknown = local_170.unknown;
              FUN_1004b3e30(lVar4);
              dVar17 = Foundation::Date::timeIntervalSince(DVar2,DVar8);
              dVar17 = ABS(dVar17);
              _swift_retain(plVar6);
              FUN_1004ad198(DVar2.unknown);
              FUN_1004ad198(lVar3);
              _swift_release();
            }
          }
          lVar12 = local_108;
          lVar3 = local_110;
          param_1 = local_150;
          Foundation::Date::addingTimeInterval(dVar17,DVar7);
          FUN_100009368(lVar12 + *(int *)(lVar15 + 0x14),lVar3 + *(int *)(lVar15 + 0x14),
                        FUN_1004cc158);
          *(undefined8 *)(lVar3 + *(int *)(lVar15 + 0x18)) = 0;
          FUN_1004ad198(lVar12);
          (*local_118)(lVar3,0,1,lVar15);
          _swift_beginAccess(unaff_x20 + 0x10,auStack_b8,0x21,0);
          uVar13 = *(ulong *)(unaff_x20 + 0x10);
          uVar10 = uVar13;
          _swift_isUniquelyReferenced_nonNull_native();
          *(ulong *)(unaff_x20 + 0x10) = uVar13;
          if ((uVar10 & 1) == 0) {
            FUN_1004fe2bc();
            *(ulong *)(unaff_x20 + 0x10) = uVar13;
          }
          if (*(ulong *)(uVar13 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd384);
            (*pcVar16)();
          }
          lVar9 = uVar13 + lVar9;
          uVar1 = *(undefined8 *)(lVar9 + 0x38);
          lVar12 = *(long *)(lVar9 + 0x40);
          FUN_10023628c(lVar9 + 0x20,uVar1);
          lVar3 = local_f0;
          (**(code **)(lVar12 + 0x28))(local_110,uVar1,lVar12);
          *(ulong *)(unaff_x20 + 0x10) = uVar13;
          _swift_endAccess(auStack_b8);
          _swift_setDeallocating(plVar6);
          FUN_10024dacc((undefined *)((long)plVar6 + _TtC9SwiftDate10TimePeriod::start),
                        &DAT_10077a800);
          FUN_10024dacc((undefined *)((long)plVar6 + _TtC9SwiftDate10TimePeriod::end),&DAT_10077a800
                       );
          _swift_deallocClassInstance
                    (plVar6,*(undefined4 *)(*plVar6 + 0x30),*(undefined2 *)(*plVar6 + 0x34));
          uVar10 = local_158;
        }
        uVar14 = uVar14 + 1;
        lVar3 = lVar3 + 0x28;
      } while (uVar10 != uVar14);
    }
    FUN_1004fde14();
  }
  else {
LAB_1004fcc74:
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar12 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    (**(code **)(lVar12 + 8))(lVar9,uVar1,lVar12);
    pcVar16 = *(code **)(local_120 + 0x30);
    lVar12 = lVar9;
    (*pcVar16)(lVar9,1,lVar3);
    FUN_10024dacc(lVar9,&DAT_10077a800);
    if ((int)lVar12 != 1) {
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      lVar9 = *(long *)(param_1 + 0x20);
      FUN_10003655c(param_1,uVar1);
      lVar12 = local_f0;
      (**(code **)(lVar9 + 0x20))(local_f0,uVar1,lVar9);
      lVar9 = lVar12;
      (*pcVar16)(lVar12,1,lVar3);
      FUN_10024dacc(lVar12,&DAT_10077a800);
      if ((int)lVar9 != 1) {
        _swift_beginAccess(unaff_x20 + 0x10,auStack_90,1,0);
        if (*(long *)(*(long *)(unaff_x20 + 0x10) + 0x10) < (long)param_2) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd388);
          (*pcVar16)();
        }
        if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
          pcVar16 = (code *)SoftwareBreakpoint(1,0x1004fd38c);
          (*pcVar16)();
        }
        FUN_10009c0cc(param_1,auStack_b8);
        uVar10 = param_2;
        goto LAB_1004fce14;
      }
    }
    pcVar5 = &DAT_10077a8a0;
    FUN_1001be828();
    _swift_allocObject();
    pcVar5[0x18] = '\x02';
    pcVar5[0x19] = '\0';
    pcVar5[0x1a] = '\0';
    pcVar5[0x1b] = '\0';
    pcVar5[0x1c] = '\0';
    pcVar5[0x1d] = '\0';
    pcVar5[0x1e] = '\0';
    pcVar5[0x1f] = '\0';
    pcVar5[0x10] = '\x01';
    pcVar5[0x11] = '\0';
    pcVar5[0x12] = '\0';
    pcVar5[0x13] = '\0';
    pcVar5[0x14] = '\0';
    pcVar5[0x15] = '\0';
    pcVar5[0x16] = '\0';
    pcVar5[0x17] = '\0';
    *(undefined **)(pcVar5 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    pcVar5[0x20] = 'N';
    pcVar5[0x21] = '\0';
    pcVar5[0x22] = '\0';
    pcVar5[0x23] = '\0';
    pcVar5[0x24] = '\0';
    pcVar5[0x25] = '\0';
    pcVar5[0x26] = '\0';
    pcVar5[0x27] = -0x30;
    pcVar5[0x28] = ' ';
    pcVar5[0x29] = 'v';
    pcVar5[0x2a] = '\\';
    pcVar5[0x2b] = '\0';
    pcVar5[0x2c] = '\x01';
    pcVar5[0x2d] = '\0';
    pcVar5[0x2e] = '\0';
    pcVar5[0x2f] = -0x80;
    SVar18.bridgeObject = (void *)0x20;
    SVar18.str = pcVar5;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar18,separator);
    _swift_bridgeObjectRelease(pcVar5);
  }
  return;
}

