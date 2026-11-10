// rea decompile_all
// name: FUN_10044b610
// address: 0x10044b610
// body: available
// range: 0x10044b610-0x10044bdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044b610(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  UTF8View UVar4;
  Substring SVar5;
  undefined *puVar6;
  Substring SVar7;
  undefined8 *puVar8;
  UTF8View UVar9;
  void *pvVar10;
  UTF8View UVar11;
  void *pvVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  void *pvVar18;
  void *pvVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *unaff_x20;
  char *pcVar23;
  long unaff_x21;
  undefined *puVar24;
  Substring SVar25;
  void *pvVar26;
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
  undefined *local_98;
  undefined8 *local_90;
  char *local_88;
  void *pvStack_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined1 *puVar12;
  _StringGuts _Var13;
  
  pcVar17 = (char *)*unaff_x20;
  pvVar14 = (void *)unaff_x20[1];
  pcVar23 = (char *)unaff_x20[2];
  pvVar26 = (void *)unaff_x20[3];
  UVar9.unknown = (undefined *)0xeb00000000204e49;
  SVar32.bridgeObject = (void *)0xeb00000000204e49;
  SVar32.str = (char *)0x4745422d2d2d2d2d;
  UVar4.unknown = (undefined *)Swift::Substring::init(SVar32);
  SVar27.bridgeObject = (void *)0xe600000000000000;
  SVar27.str = (char *)0xa2d2d2d2d2d;
  puVar24 = (undefined *)0xe600000000000000;
  uVar22 = param_4;
  uVar20 = param_5;
  SVar5 = Swift::Substring::init(SVar27);
  _swift_bridgeObjectRetain(param_5);
  FUN_10044cce8();
  if ((param_4 & 1) == 0) {
    uVar21 = (ulong)pvVar14 >> 0xe;
    if (uVar21 < (ulong)UVar9.unknown >> 0xe) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdb4);
      (*pcVar3)();
    }
    FUN_100291794(UVar9.unknown,pvVar14,pcVar17,pvVar14,pcVar23,pvVar26);
    _swift_bridgeObjectRetain(pvVar26);
    FUN_10044cce8();
    _swift_bridgeObjectRelease(uVar20);
    _swift_bridgeObjectRelease_n(param_5,2);
    _swift_bridgeObjectRelease(pvVar26);
    if ((uVar22 & 1) == 0) {
      if ((ulong)SVar5.unknown >> 0xe < (ulong)UVar9.unknown >> 0xe) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdb8);
        (*pcVar3)();
      }
      FUN_100291794(UVar9.unknown,SVar5.unknown,pcVar17,pvVar14,pcVar23,pvVar26);
      uVar22 = (ulong)puVar24 >> 0xe;
      if (uVar21 < uVar22) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdbc);
        (*pcVar3)();
      }
      puVar6 = puVar24;
      pvVar10 = pvVar14;
      pcVar15 = pcVar17;
      pvVar18 = pvVar14;
      FUN_100291794(puVar24,pvVar14,pcVar17,pvVar14,pcVar23,pvVar26);
      _swift_bridgeObjectRetain_n(pvVar26,2);
      UVar11.unknown = (undefined *)0xe900000000000020;
      SVar28.bridgeObject = (void *)0xe900000000000020;
      SVar28.str = (char *)0x444e452d2d2d2d2d;
      SVar25 = Swift::Substring::init(SVar28);
      SVar29.bridgeObject = &DAT_e500000000000000;
      SVar29.str = (char *)0x2d2d2d2d2d;
      puVar12 = &DAT_e500000000000000;
      pcVar16 = pcVar15;
      pvVar19 = pvVar18;
      SVar7 = Swift::Substring::init(SVar29);
      _swift_bridgeObjectRetain(pvVar18);
      FUN_10044cce8();
      if (((ulong)pcVar15 & 1) == 0) {
        if ((ulong)pvVar10 >> 0xe < (ulong)UVar11.unknown >> 0xe) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdc4);
          (*pcVar3)();
        }
        FUN_100291794(UVar11.unknown,pvVar10,puVar6,pvVar10,pcVar23,pvVar26);
        _swift_bridgeObjectRetain(pvVar26);
        FUN_10044cce8();
        _swift_bridgeObjectRelease(pvVar19);
        _swift_bridgeObjectRelease_n(pvVar18,2);
        _swift_bridgeObjectRelease_n(pvVar26,2);
        if (((ulong)pcVar16 & 1) != 0) goto LAB_10044b96c;
        if ((ulong)SVar7.unknown >> 0xe < (ulong)UVar11.unknown >> 0xe) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdc8);
          (*pcVar3)();
        }
        FUN_100291794(UVar11.unknown,SVar7.unknown,pcVar17,pvVar14,pcVar23,pvVar26);
        UVar4.unknown = UVar11.unknown;
        _Var13.unknown = SVar7.unknown;
        pcVar15 = pcVar23;
        pvVar10 = pvVar26;
        FUN_10042db78();
        if (((ulong)UVar4.unknown & 1) != 0) {
          if ((ulong)SVar25.unknown >> 0xe < uVar22) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdcc);
            (*pcVar3)();
          }
          FUN_100291794(puVar24,SVar25.unknown,pcVar17,pvVar14,pcVar23,pvVar26);
          _swift_bridgeObjectRetain_n(pvVar26,2);
          FUN_10044ca24(puVar24,SVar25.unknown,pcVar23,pvVar26);
          if (unaff_x21 != 0) {
            uVar20 = 3;
            goto LAB_10044bb5c;
          }
          if (uVar21 < (ulong)puVar12 >> 0xe) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdd0);
            (*pcVar3)();
          }
          FUN_100291794(puVar12,pvVar14,pcVar17,pvVar14,pcVar23,pvVar26);
          _swift_bridgeObjectRelease(pvVar26);
          *unaff_x20 = (ulong)puVar12;
          unaff_x20[1] = (ulong)pvVar14;
          unaff_x20[2] = (ulong)pcVar23;
          unaff_x20[3] = (ulong)pvVar26;
          goto LAB_10044b79c;
        }
        local_98 = (undefined *)0x0;
        local_90 = (undefined8 *)0xe000000000000000;
        _swift_bridgeObjectRetain(pvVar26);
        Swift::_StringGuts::grow(0x47,_Var13);
        SVar34.bridgeObject = (void *)0x80000001005c2470;
        SVar34.str = (char *)0xd00000000000003c;
        SVar41.bridgeObject = pvVar10;
        SVar41.str = pcVar15;
        Swift::String::append(SVar34,SVar41);
        _swift_bridgeObjectRetain(pvVar26);
        pcVar17 = pcVar23;
        pvVar14 = pvVar26;
        Swift::String::_init(UVar9);
        puVar24 = &DAT_100777500;
        local_78 = UVar9.unknown;
        puStack_70 = SVar5.unknown;
        FUN_1001be828(&DAT_100777500);
        SVar32 = Swift::String::_init(&local_78,puVar24);
        SVar42.bridgeObject = pvVar14;
        SVar42.str = pcVar17;
        Swift::String::append(SVar32,SVar42);
        _swift_bridgeObjectRelease(SVar32.bridgeObject);
        SVar35.bridgeObject = (void *)0xe700000000000000;
        SVar35.str = (char *)0x203a444e45202e;
        SVar43.bridgeObject = pvVar14;
        SVar43.str = pcVar17;
        Swift::String::append(SVar35,SVar43);
        _swift_bridgeObjectRetain(pvVar26);
        pvVar14 = pvVar26;
        Swift::String::_init(UVar11);
        local_78 = UVar11.unknown;
        puStack_70 = SVar7.unknown;
        SVar32 = Swift::String::_init(&local_78,puVar24);
        SVar44.bridgeObject = pvVar14;
        SVar44.str = pcVar23;
        Swift::String::append(SVar32,SVar44);
        _swift_bridgeObjectRelease(SVar32.bridgeObject);
        uVar20 = 0x10a;
      }
      else {
        _swift_bridgeObjectRelease(pvVar26);
        _swift_bridgeObjectRelease(pvVar19);
        _swift_bridgeObjectRelease_n(pvVar18,2);
LAB_10044b96c:
        if (uVar22 < (ulong)UVar4.unknown >> 0xe) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044bdc0);
          (*pcVar3)();
        }
        FUN_100291794();
        local_98 = (undefined *)0x0;
        local_90 = (undefined8 *)0xe000000000000000;
        _Var13.unknown = puVar24;
        _swift_bridgeObjectRetain(pvVar26);
        Swift::_StringGuts::grow(0x10,_Var13);
        local_78 = local_98;
        puStack_70 = (undefined *)local_90;
        SVar30.bridgeObject = (void *)0xe900000000000020;
        SVar30.str = (char *)0x444e452d2d2d2d2d;
        SVar36.bridgeObject = pvVar14;
        SVar36.str = pcVar17;
        Swift::String::append(SVar30,SVar36);
        pcVar17 = PTR___type_metadata_for_Swift_Substring_UTF8View_100701b78;
        puVar6 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
        local_98 = UVar9.unknown;
        local_90 = (undefined8 *)SVar5.unknown;
        local_88 = pcVar23;
        pvStack_80 = pvVar26;
        Swift::__print_unlocked
                  (&local_98,&local_78,PTR___type_metadata_for_Swift_Substring_UTF8View_100701b78,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        SVar31.bridgeObject = &DAT_e500000000000000;
        SVar31.str = (char *)0x2d2d2d2d2d;
        _Var13.unknown = &DAT_e500000000000000;
        SVar37.bridgeObject = puVar6;
        SVar37.str = pcVar17;
        Swift::String::append(SVar31,SVar37);
        puVar2 = puStack_70;
        puVar1 = local_78;
        local_98 = (undefined *)0x0;
        local_90 = (undefined8 *)0xe000000000000000;
        Swift::_StringGuts::grow(0x1d,_Var13);
        _swift_bridgeObjectRelease(local_90);
        local_98 = (undefined *)0xd000000000000010;
        local_90 = (undefined8 *)0x80000001005c2450;
        _swift_bridgeObjectRetain(pvVar26);
        pvVar14 = pvVar26;
        Swift::String::_init(UVar4);
        puVar6 = &DAT_100777500;
        local_78 = UVar4.unknown;
        puStack_70 = puVar24;
        FUN_1001be828(&DAT_100777500);
        SVar32 = Swift::String::_init(&local_78,puVar6);
        SVar38.bridgeObject = pvVar14;
        SVar38.str = pcVar23;
        Swift::String::append(SVar32,SVar38);
        _swift_bridgeObjectRelease(SVar32.bridgeObject);
        SVar33.bridgeObject = (void *)0xe900000000000020;
        SVar33.str = (char *)0x746f6e2074756220;
        SVar39.bridgeObject = pvVar14;
        SVar39.str = pcVar23;
        Swift::String::append(SVar33,SVar39);
        local_78 = puVar1;
        puStack_70 = puVar2;
        SVar32 = Swift::String::_init(&local_78,PTR___type_metadata_for_Swift_String_100701480);
        SVar40.bridgeObject = pvVar14;
        SVar40.str = pcVar23;
        Swift::String::append(SVar32,SVar40);
        _swift_bridgeObjectRelease(SVar32.bridgeObject);
        uVar20 = 0x102;
      }
      puVar8 = local_90;
      puVar24 = local_98;
      FUN_100458054(local_98,local_90,0xd00000000000001b,0x80000001005a9df0,uVar20);
      _swift_bridgeObjectRelease();
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar24;
      _swift_willThrow();
      uVar20 = 2;
LAB_10044bb5c:
      _swift_bridgeObjectRelease_n(pvVar26,uVar20);
      return;
    }
  }
  else {
    _swift_bridgeObjectRelease(uVar20);
    _swift_bridgeObjectRelease_n(param_5,2);
  }
  UVar9.unknown = (undefined *)0x0;
  SVar5.unknown = (undefined *)0x0;
  puVar24 = (undefined *)0x0;
  SVar25.unknown = (undefined *)0x0;
  pcVar23 = (char *)0x0;
  pvVar26 = (void *)0x0;
LAB_10044b79c:
  *param_1 = UVar9.unknown;
  param_1[1] = SVar5.unknown;
  param_1[2] = pcVar23;
  param_1[3] = pvVar26;
  param_1[4] = puVar24;
  param_1[5] = SVar25.unknown;
  param_1[6] = pcVar23;
  param_1[7] = pvVar26;
  return;
}

