// rea decompile_all
// name: FUN_10033e714
// address: 0x10033e714
// body: available
// range: 0x10033e714-0x10033ebb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10033e714(long param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  _StringGuts _Var9;
  void *pvVar10;
  char *pcVar11;
  void *pvVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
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
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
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
  
  uVar16 = *(ulong *)(param_1 + 0x10);
  if (uVar16 < 0x21) {
    if (uVar16 != 0) {
      puVar8 = (undefined8 *)(param_1 + 0x68);
      uVar13 = 0;
      do {
        if (*(ulong *)(param_1 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10033ebb8);
          (*pcVar4)();
        }
        uVar1 = uVar13 + 1;
        if (uVar1 == uVar16) {
          return param_1;
        }
        puVar14 = (ulong *)(param_1 + 0x20 + uVar13 * 0x48);
        uVar2 = *puVar14;
        puVar3 = (undefined *)puVar14[1];
        pcVar6 = (char *)puVar14[2];
        pvVar10 = (void *)puVar14[3];
        uVar13 = uVar1;
        puVar15 = puVar8;
        do {
          if (uVar16 <= uVar13) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10033ebb0);
            (*pcVar4)();
          }
          if (*(ulong *)(param_1 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10033ebb4);
            (*pcVar4)();
          }
          uVar5 = uVar2;
          _Var9.unknown = puVar3;
          pcVar11 = pcVar6;
          pvVar12 = pvVar10;
          FUN_10034dfa0();
          if ((uVar5 & 1) != 0) {
            pvVar10 = (void *)puVar14[1];
            pcVar17 = (char *)*puVar14;
            pvVar19 = (void *)puVar14[3];
            pcVar18 = (char *)puVar14[2];
            uStack_98 = puVar14[5];
            local_a0 = puVar14[4];
            uStack_88 = puVar14[7];
            uStack_90 = puVar14[6];
            local_80 = puVar14[8];
            uStack_108 = puVar15[1];
            local_110 = *puVar15;
            uStack_f8 = puVar15[3];
            uStack_100 = puVar15[2];
            uStack_e8 = puVar15[5];
            local_f0 = puVar15[4];
            uStack_d8 = puVar15[7];
            uStack_e0 = puVar15[6];
            local_d0 = puVar15[8];
            local_c0 = pcVar17;
            pvStack_b8 = pvVar10;
            local_b0 = pcVar18;
            pvStack_a8 = pvVar19;
            FUN_1003414fc(&local_c0);
            FUN_1003414fc(&local_110);
            _swift_bridgeObjectRelease(param_1);
            Swift::_StringGuts::grow(0x56,_Var9);
            SVar21.bridgeObject = (void *)0x80000001005be7b0;
            SVar21.str = (char *)0xd00000000000001c;
            SVar36.bridgeObject = pvVar12;
            SVar36.str = pcVar11;
            Swift::String::append(SVar21,SVar36);
            pcVar6 = pcVar17;
            _swift_unknownObjectRetain();
            FUN_1004474c0();
            SVar24.bridgeObject = pvVar10;
            SVar24.str = pcVar6;
            SVar37.bridgeObject = pvVar19;
            SVar37.str = pcVar18;
            Swift::String::append(SVar24,SVar37);
            _swift_unknownObjectRelease(pcVar17);
            _swift_bridgeObjectRelease(pvVar10);
            pcVar6 = (char *)0xd000000000000012;
            pvVar10 = (void *)0x80000001005be7d0;
            SVar25.bridgeObject = (void *)0x80000001005be7d0;
            SVar25.str = (char *)0xd000000000000012;
            SVar38.bridgeObject = pvVar19;
            SVar38.str = pcVar18;
            Swift::String::append(SVar25,SVar38);
            FUN_1003983fc();
            SVar26.bridgeObject = pvVar10;
            SVar26.str = pcVar6;
            SVar39.bridgeObject = pvVar19;
            SVar39.str = pcVar18;
            Swift::String::append(SVar26,SVar39);
            _swift_bridgeObjectRelease(pvVar10);
            SVar27.bridgeObject = (void *)0xe400000000000000;
            SVar27.str = (char *)0x20746120;
            SVar40.bridgeObject = pvVar19;
            SVar40.str = pcVar18;
            Swift::String::append(SVar27,SVar40);
            SVar21 = Swift::CustomStringConvertible::get_description();
            SVar41.bridgeObject = pvVar19;
            SVar41.str = pcVar18;
            Swift::String::append(SVar21,SVar41);
            _swift_bridgeObjectRelease(SVar21.bridgeObject);
            pcVar6 = (char *)0xd000000000000016;
            pvVar10 = (void *)0x80000001005be7f0;
            SVar28.bridgeObject = (void *)0x80000001005be7f0;
            SVar28.str = (char *)0xd000000000000016;
            SVar42.bridgeObject = pvVar19;
            SVar42.str = pcVar18;
            Swift::String::append(SVar28,SVar42);
            FUN_1003983fc();
            SVar29.bridgeObject = pvVar10;
            SVar29.str = pcVar6;
            SVar43.bridgeObject = pvVar19;
            SVar43.str = pcVar18;
            Swift::String::append(SVar29,SVar43);
            _swift_bridgeObjectRelease(pvVar10);
            SVar30.bridgeObject = (void *)0xe400000000000000;
            SVar30.str = (char *)0x20746120;
            SVar44.bridgeObject = pvVar19;
            SVar44.str = pcVar18;
            Swift::String::append(SVar30,SVar44);
            SVar21 = Swift::CustomStringConvertible::get_description();
            SVar45.bridgeObject = pvVar19;
            SVar45.str = pcVar18;
            Swift::String::append(SVar21,SVar45);
            _swift_bridgeObjectRelease(SVar21.bridgeObject);
            uVar7 = 0;
            puVar8 = (undefined8 *)0xe000000000000000;
            FUN_100377378(0,0xe000000000000000,0xd000000000000015,0x80000001005be810,0x6c);
            _swift_bridgeObjectRelease();
            FUN_100341530();
            _swift_allocError(&DAT_100731d78,puVar8,0,0);
            *puVar8 = uVar7;
            _swift_willThrow();
            FUN_100341570(&local_110);
            FUN_100341570(&local_c0);
            return param_1;
          }
          uVar13 = uVar13 + 1;
          puVar15 = puVar15 + 9;
        } while (uVar16 != uVar13);
        puVar8 = puVar8 + 9;
        uVar13 = uVar1;
      } while (uVar1 != uVar16);
    }
  }
  else {
    Swift::_StringGuts::grow(0x36,param_2);
    SVar20.bridgeObject = (void *)0x80000001005be830;
    SVar20.str = (char *)0xd00000000000001b;
    SVar31.bridgeObject = param_4;
    SVar31.str = param_3;
    Swift::String::append(SVar20,SVar31);
    _swift_bridgeObjectRelease(param_1);
    SVar21 = Swift::CustomStringConvertible::get_description();
    SVar32.bridgeObject = param_4;
    SVar32.str = param_3;
    Swift::String::append(SVar21,SVar32);
    _swift_bridgeObjectRelease(SVar21.bridgeObject);
    SVar22.bridgeObject = (void *)0xea00000000002079;
    SVar22.str = (char *)0x6c6e6f2074756220;
    SVar33.bridgeObject = param_4;
    SVar33.str = param_3;
    Swift::String::append(SVar22,SVar33);
    SVar21 = Swift::CustomStringConvertible::get_description();
    SVar34.bridgeObject = param_4;
    SVar34.str = param_3;
    Swift::String::append(SVar21,SVar34);
    _swift_bridgeObjectRelease(SVar21.bridgeObject);
    SVar23.bridgeObject = (void *)0xed00002e6465776f;
    SVar23.str = (char *)0x6c6c612065726120;
    SVar35.bridgeObject = param_4;
    SVar35.str = param_3;
    Swift::String::append(SVar23,SVar35);
    uVar7 = 0;
    puVar8 = (undefined8 *)0xe000000000000000;
    FUN_100457cbc(0,0xe000000000000000,0xd000000000000015,0x80000001005be810,99);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
    *puVar8 = uVar7;
    _swift_willThrow();
  }
  return param_1;
}

