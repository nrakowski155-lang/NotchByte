// rea decompile_all
// name: FUN_1003999ec
// address: 0x1003999ec
// body: available
// range: 0x1003999ec-0x100399fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003999ec(undefined8 param_1,char *param_2,void *param_3)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  void *pvVar9;
  char *pcVar10;
  void *pvVar11;
  long extraout_x8;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 unaff_x21;
  ulong uVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  void *pvVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String SVar35;
  String SVar36;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
  String SVar44;
  String SVar45;
  long local_160;
  ulong local_158;
  undefined8 local_150;
  ulong local_148;
  long local_140;
  undefined8 local_138;
  char *local_130;
  ulong local_128;
  undefined8 local_120;
  undefined8 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  char *local_c0;
  void *pvStack_b8;
  char *local_b0;
  void *pvStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  undefined8 *local_58;
  
  lVar16 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar3 = (long)&local_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar16 + 0x10))(lVar3,param_1,param_2);
  _Var8.unknown = &DAT_1007337b8;
  pcVar5 = param_2;
  Swift::Array<undefined>::_init();
  uVar13 = *(ulong *)(lVar3 + 0x10);
  if (uVar13 < 0x21) {
    if (uVar13 != 0) {
      local_160 = lVar3 + 0x20;
      local_58 = (undefined8 *)(lVar3 + 0x68);
      local_130 = param_2;
      local_138 = param_1;
      local_140 = lVar16;
      uVar12 = 0;
      do {
        if (*(ulong *)(lVar3 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100399fdc);
          (*pcVar2)();
        }
        uVar15 = uVar12 + 1;
        param_2 = local_130;
        param_1 = local_138;
        lVar16 = local_140;
        if (uVar15 == uVar13) break;
        local_150 = unaff_x21;
        local_148 = uVar12;
        puVar14 = (ulong *)(local_160 + uVar12 * 0x48);
        uVar12 = *puVar14;
        puVar1 = (undefined *)puVar14[1];
        pcVar5 = (char *)puVar14[2];
        pvVar9 = (void *)puVar14[3];
        puVar7 = local_58;
        local_158 = uVar15;
        do {
          if (uVar13 <= uVar15) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100399fd4);
            (*pcVar2)();
          }
          if (*(ulong *)(lVar3 + 0x10) <= uVar15) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100399fd8);
            (*pcVar2)();
          }
          uVar4 = uVar12;
          _Var8.unknown = puVar1;
          pcVar10 = pcVar5;
          pvVar11 = pvVar9;
          FUN_10034dfa0();
          if ((uVar4 & 1) != 0) {
            pvVar9 = (void *)puVar14[1];
            pcVar17 = (char *)*puVar14;
            pvStack_b8 = pvVar9;
            local_c0 = pcVar17;
            uStack_98 = puVar14[5];
            local_a0 = puVar14[4];
            uStack_88 = puVar14[7];
            uStack_90 = puVar14[6];
            local_80 = puVar14[8];
            pvVar19 = (void *)puVar14[3];
            pcVar18 = (char *)puVar14[2];
            uStack_108 = puVar7[1];
            local_110 = *puVar7;
            uStack_e8 = puVar7[5];
            local_f0 = puVar7[4];
            uStack_d8 = puVar7[7];
            uStack_e0 = puVar7[6];
            local_d0 = puVar7[8];
            uStack_f8 = puVar7[3];
            local_100 = puVar7[2];
            local_b0 = pcVar18;
            pvStack_a8 = pvVar19;
            FUN_1003414fc(&local_c0);
            FUN_1003414fc(&local_110);
            _swift_bridgeObjectRelease(lVar3);
            local_120 = 0;
            local_118 = (undefined8 *)0xe000000000000000;
            Swift::_StringGuts::grow(0x56,_Var8);
            SVar21.bridgeObject = (void *)0x80000001005be7b0;
            SVar21.str = (char *)0xd00000000000001c;
            SVar36.bridgeObject = pvVar11;
            SVar36.str = pcVar10;
            Swift::String::append(SVar21,SVar36);
            pcVar5 = pcVar17;
            _swift_unknownObjectRetain();
            FUN_1004474c0();
            SVar24.bridgeObject = pvVar9;
            SVar24.str = pcVar5;
            SVar37.bridgeObject = pvVar19;
            SVar37.str = pcVar18;
            Swift::String::append(SVar24,SVar37);
            _swift_unknownObjectRelease(pcVar17);
            _swift_bridgeObjectRelease(pvVar9);
            pcVar5 = (char *)0xd000000000000012;
            pvVar9 = (void *)0x80000001005be7d0;
            SVar25.bridgeObject = (void *)0x80000001005be7d0;
            SVar25.str = (char *)0xd000000000000012;
            SVar38.bridgeObject = pvVar19;
            SVar38.str = pcVar18;
            Swift::String::append(SVar25,SVar38);
            FUN_1003983fc();
            SVar26.bridgeObject = pvVar9;
            SVar26.str = pcVar5;
            SVar39.bridgeObject = pvVar19;
            SVar39.str = pcVar18;
            Swift::String::append(SVar26,SVar39);
            _swift_bridgeObjectRelease(pvVar9);
            SVar27.bridgeObject = (void *)0xe400000000000000;
            SVar27.str = (char *)0x20746120;
            SVar40.bridgeObject = pvVar19;
            SVar40.str = pcVar18;
            Swift::String::append(SVar27,SVar40);
            local_128 = local_148;
            SVar21 = Swift::CustomStringConvertible::get_description();
            SVar41.bridgeObject = pvVar19;
            SVar41.str = pcVar18;
            Swift::String::append(SVar21,SVar41);
            _swift_bridgeObjectRelease(SVar21.bridgeObject);
            pcVar5 = (char *)0xd000000000000016;
            pvVar9 = (void *)0x80000001005be7f0;
            SVar28.bridgeObject = (void *)0x80000001005be7f0;
            SVar28.str = (char *)0xd000000000000016;
            SVar42.bridgeObject = pvVar19;
            SVar42.str = pcVar18;
            Swift::String::append(SVar28,SVar42);
            FUN_1003983fc();
            SVar29.bridgeObject = pvVar9;
            SVar29.str = pcVar5;
            SVar43.bridgeObject = pvVar19;
            SVar43.str = pcVar18;
            Swift::String::append(SVar29,SVar43);
            _swift_bridgeObjectRelease(pvVar9);
            SVar30.bridgeObject = (void *)0xe400000000000000;
            SVar30.str = (char *)0x20746120;
            SVar44.bridgeObject = pvVar19;
            SVar44.str = pcVar18;
            Swift::String::append(SVar30,SVar44);
            local_128 = uVar15;
            SVar21 = Swift::CustomStringConvertible::get_description();
            SVar45.bridgeObject = pvVar19;
            SVar45.str = pcVar18;
            Swift::String::append(SVar21,SVar45);
            _swift_bridgeObjectRelease(SVar21.bridgeObject);
            puVar7 = local_118;
            uVar6 = local_120;
            FUN_100377378(local_120,local_118,0xd000000000000015,0x80000001005be810,0x6c);
            _swift_bridgeObjectRelease();
            FUN_100341530();
            _swift_allocError(&DAT_100731d78,puVar7,0,0);
            *puVar7 = uVar6;
            _swift_willThrow();
            FUN_100341570(&local_110);
            FUN_100341570(&local_c0);
            param_2 = local_130;
            param_1 = local_138;
            lVar16 = local_140;
            goto LAB_100399f98;
          }
          uVar15 = uVar15 + 1;
          puVar7 = puVar7 + 9;
        } while (uVar13 != uVar15);
        local_58 = local_58 + 9;
        uVar12 = local_158;
        unaff_x21 = local_150;
        param_2 = local_130;
        param_1 = local_138;
        lVar16 = local_140;
      } while (local_158 != uVar13);
    }
  }
  else {
    local_120 = 0;
    local_118 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x36,_Var8);
    SVar20.bridgeObject = (void *)0x80000001005be830;
    SVar20.str = (char *)0xd00000000000001b;
    SVar31.bridgeObject = param_3;
    SVar31.str = pcVar5;
    Swift::String::append(SVar20,SVar31);
    _swift_bridgeObjectRelease(lVar3);
    local_128 = uVar13;
    SVar21 = Swift::CustomStringConvertible::get_description();
    SVar32.bridgeObject = param_3;
    SVar32.str = pcVar5;
    Swift::String::append(SVar21,SVar32);
    _swift_bridgeObjectRelease(SVar21.bridgeObject);
    SVar22.bridgeObject = (void *)0xea00000000002079;
    SVar22.str = (char *)0x6c6e6f2074756220;
    SVar33.bridgeObject = param_3;
    SVar33.str = pcVar5;
    Swift::String::append(SVar22,SVar33);
    local_128 = 0x20;
    SVar21 = Swift::CustomStringConvertible::get_description();
    SVar34.bridgeObject = param_3;
    SVar34.str = pcVar5;
    Swift::String::append(SVar21,SVar34);
    _swift_bridgeObjectRelease(SVar21.bridgeObject);
    SVar23.bridgeObject = (void *)0xed00002e6465776f;
    SVar23.str = (char *)0x6c6c612065726120;
    SVar35.bridgeObject = param_3;
    SVar35.str = pcVar5;
    Swift::String::append(SVar23,SVar35);
    puVar7 = local_118;
    uVar6 = local_120;
    FUN_100457cbc(local_120,local_118,0xd000000000000015,0x80000001005be810,99);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
    *puVar7 = uVar6;
    _swift_willThrow();
  }
LAB_100399f98:
  (**(code **)(lVar16 + 8))(param_1,param_2);
  return lVar3;
}

