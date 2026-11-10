// rea decompile_all
// name: FUN_10039cfac
// address: 0x10039cfac
// body: available
// range: 0x10039cfac-0x10039d3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10039cfac(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  byte bVar1;
  undefined *puVar2;
  char *pcVar3;
  void *pvVar4;
  undefined8 *unaff_x20;
  undefined8 uVar5;
  undefined8 uVar6;
  String SVar7;
  String SVar8;
  String SVar9;
  String SVar10;
  undefined1 auVar11 [16];
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  char *pcStack_78;
  void *pvStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  undefined8 uStack_4f;
  
  uVar5 = *unaff_x20;
  uVar6 = unaff_x20[1];
  pcVar3 = (char *)unaff_x20[2];
  pvVar4 = (void *)unaff_x20[3];
  bVar1 = *(byte *)(unaff_x20 + 8);
  local_d8 = uVar5;
  local_88 = uVar5;
  pcStack_78 = pcVar3;
  pvStack_70 = pvVar4;
  if (bVar1 < 4) {
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        uStack_b0 = unaff_x20[5];
        local_b8 = unaff_x20[4];
        uStack_a0 = unaff_x20[7];
        local_a8 = unaff_x20[6];
        pcStack_78 = (char *)unaff_x20[2];
        local_80 = unaff_x20[1];
        uStack_68 = unaff_x20[4];
        pvStack_70 = (void *)unaff_x20[3];
        local_98 = 0x6d614e726568744f;
        uStack_90 = 0xea00000000002865;
        local_60 = unaff_x20[5];
        uStack_58 = (undefined1)unaff_x20[6];
        uStack_4f = *(undefined8 *)((long)unaff_x20 + 0x39);
        uStack_57 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
        uStack_50 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
        uStack_d0 = uVar6;
        local_c8 = pcVar3;
        pvStack_c0 = pvVar4;
        FUN_10033aa7c();
        FUN_10026ac84(&local_88);
        SVar7 = Swift::String::_init(&local_d8,&DAT_100733ca8);
        SVar14.bridgeObject = param_4;
        SVar14.str = param_3;
        Swift::String::append(SVar7,SVar14);
        _swift_bridgeObjectRelease(SVar7.bridgeObject);
        SVar7.bridgeObject = (void *)0xe100000000000000;
        SVar7.str = (char *)0x29;
        SVar15.bridgeObject = param_4;
        SVar15.str = param_3;
        Swift::String::append(SVar7,SVar15);
        FUN_10033aa7c();
        local_d8 = local_98;
        uStack_d0 = uStack_90;
        goto LAB_10039d390;
      }
      local_88 = 0x614e323238434652;
      local_80 = 0xeb0000000028656d;
    }
    else {
      if (bVar1 != 2) {
        local_d8 = 0x7264644130303458;
        uStack_d0 = 0xec00000028737365;
        local_80 = uVar6;
        FUN_10033aa7c();
        goto LAB_10039d340;
      }
      local_88 = 0x28656d614e534e44;
      local_80 = 0xe800000000000000;
    }
LAB_10039d200:
    uStack_d0 = uVar6;
    FUN_10033aa7c();
    puVar2 = PTR___type_metadata_for_Swift_String_100701480;
LAB_10039d220:
    SVar7 = Swift::String::_init(&local_d8,puVar2);
    SVar16.bridgeObject = param_4;
    SVar16.str = param_3;
    Swift::String::append(SVar7,SVar16);
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    SVar9.bridgeObject = (void *)0xe100000000000000;
    SVar9.str = (char *)0x29;
    SVar17.bridgeObject = param_4;
    SVar17.str = param_3;
    Swift::String::append(SVar9,SVar17);
    local_d8 = local_88;
    uStack_d0 = local_80;
  }
  else {
    if (bVar1 < 6) {
      if (bVar1 == 4) {
        local_88 = 0;
        local_80 = 0xe000000000000000;
        _swift_bridgeObjectRetain(uVar5);
        Swift::_StringGuts::grow(0x11,param_2);
        _swift_bridgeObjectRelease(local_80);
        local_88 = 0x726f746365726944;
        local_80 = 0xee0028656d614e79;
        puVar2 = &DAT_100731608;
        goto LAB_10039d220;
      }
      local_88 = 0;
      local_80 = 0xe000000000000000;
      _swift_unknownObjectRetain(uVar5);
      Swift::_StringGuts::grow(0x10,param_2);
      _swift_bridgeObjectRelease(local_80);
      local_d8 = 0x7974726150494445;
      uStack_d0 = 0xed000028656d614e;
      local_88 = uVar5;
      local_80 = uVar6;
LAB_10039d340:
      _swift_unknownObjectRetain(uVar5);
      puVar2 = &DAT_100739090;
    }
    else {
      if (bVar1 == 6) {
        local_88 = 0x28495255;
        local_80 = 0xe400000000000000;
        goto LAB_10039d200;
      }
      if (bVar1 == 7) {
        local_88 = 0x7365726464415049;
        local_80 = 0xea00000000002873;
        FUN_10033aa7c();
        _swift_unknownObjectRetain();
        FUN_100343c20();
        puVar2 = &DAT_100774130;
        local_d8 = uVar5;
        FUN_1001be828(&DAT_100774130);
        SVar7 = Swift::String::_init(&local_d8,puVar2);
        SVar12.bridgeObject = pvVar4;
        SVar12.str = pcVar3;
        Swift::String::append(SVar7,SVar12);
        _swift_bridgeObjectRelease(SVar7.bridgeObject);
        SVar8.bridgeObject = (void *)0xe100000000000000;
        SVar8.str = (char *)0x29;
        SVar13.bridgeObject = pvVar4;
        SVar13.str = pcVar3;
        Swift::String::append(SVar8,SVar13);
        FUN_10033aa7c();
        local_d8 = local_88;
        uStack_d0 = local_80;
        goto LAB_10039d390;
      }
      local_88 = 0;
      local_80 = 0xe000000000000000;
      _swift_unknownObjectRetain(uVar5);
      Swift::_StringGuts::grow(0x10,param_2);
      _swift_bridgeObjectRelease(local_80);
      local_d8 = 0x7265747369676552;
      uStack_d0 = 0xed00002844496465;
      local_88 = uVar5;
      local_80 = uVar6;
      _swift_unknownObjectRetain(uVar5);
      puVar2 = &DAT_10073abd0;
    }
    SVar7 = Swift::String::_init(&local_88,puVar2);
    SVar18.bridgeObject = param_4;
    SVar18.str = param_3;
    Swift::String::append(SVar7,SVar18);
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    SVar10.bridgeObject = (void *)0xe100000000000000;
    SVar10.str = (char *)0x29;
    SVar19.bridgeObject = param_4;
    SVar19.str = param_3;
    Swift::String::append(SVar10,SVar19);
    FUN_10033aa7c();
  }
LAB_10039d390:
  auVar11._8_8_ = uStack_d0;
  auVar11._0_8_ = local_d8;
  return auVar11;
}

