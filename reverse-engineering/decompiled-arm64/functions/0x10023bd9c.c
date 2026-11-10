// rea decompile_all
// name: FUN_10023bd9c
// address: 0x10023bd9c
// body: available
// range: 0x10023bd9c-0x10023c2df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023bd9c(undefined1 *param_1,char *param_2,undefined1 *param_3,char *param_4,void *param_5
                  ,undefined8 param_6,long param_7)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  __int64 _Var5;
  Substring SVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  char *pcVar11;
  void *pvVar12;
  void *pvVar13;
  void *pvVar14;
  undefined8 uVar15;
  long extraout_x8;
  long unaff_x21;
  code *pcVar16;
  String SVar17;
  String SVar18;
  undefined8 auStack_120 [4];
  undefined1 *local_100;
  long local_f8;
  undefined1 *local_f0;
  long local_e8;
  undefined8 uStack_e0;
  long local_d8;
  String local_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,param_6,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar3 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,param_6,uVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar4 = 0;
  local_e8 = lVar3;
  uStack_e0 = uVar2;
  _swift_getAssociatedTypeWitness(0,lVar3,uVar2,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  local_f8 = *(long *)(lVar4 + -8);
  local_d8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = -extraout_x8;
  uVar2 = param_6;
  (**(code **)(param_7 + 0x38))(param_6,param_7);
  *param_1 = (char)uVar2;
  local_b0.bridgeObject = param_3;
  local_b0.str = param_2;
  local_78 = 0x2d;
  uStack_70 = 0xe100000000000000;
  local_88 = 0x2b;
  uStack_80 = 0xe100000000000000;
  local_f0 = param_1;
  FUN_10023d934();
  puVar8 = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)((long)auStack_120 + lVar3 + 0x10) = uVar2;
  *(undefined8 *)((long)auStack_120 + lVar3 + 0x18) = uVar2;
  *(undefined **)((long)auStack_120 + lVar3) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)((long)auStack_120 + lVar3 + 8) = uVar2;
  local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_78,&local_88,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480);
  pvVar14 = local_b0.bridgeObject;
  local_78 = 0x5f;
  uStack_70 = 0xe100000000000000;
  local_88 = 0x2f;
  uStack_80 = 0xe100000000000000;
  *(undefined8 *)((long)auStack_120 + lVar3 + 0x10) = uVar2;
  *(undefined8 *)((long)auStack_120 + lVar3 + 0x18) = uVar2;
  *(undefined **)((long)auStack_120 + lVar3) = puVar8;
  *(undefined8 *)((long)auStack_120 + lVar3 + 8) = uVar2;
  uVar15 = 0;
  SVar17 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                     (&local_78,&local_88,0,0,0,1,puVar8,puVar8);
  _swift_bridgeObjectRelease(pvVar14);
  local_b0 = SVar17;
  _swift_bridgeObjectRetain(SVar17.bridgeObject);
  _Var5 = Swift::String::get_count(SVar17);
  _swift_bridgeObjectRelease(SVar17.bridgeObject);
  SVar6.unknown = (undefined *)((ulong)(uint)-(int)_Var5 & 3);
  pcVar11 = (char *)0x3d3d3d;
  pvVar14 = (void *)0xe300000000000000;
  FUN_1000e02ac();
  SVar17.bridgeObject = pvVar14;
  SVar17.str = pcVar11;
  Swift::String::append(SVar6,SVar17);
  _swift_bridgeObjectRelease(uVar15);
  pvVar14 = local_b0.bridgeObject;
  pcVar11 = local_b0.str;
  pvVar12 = local_b0.bridgeObject;
  Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
  _swift_bridgeObjectRelease(pvVar14);
  if ((ulong)pvVar12 >> 0x3c < 0xf) {
    local_b0.bridgeObject = param_5;
    local_b0.str = param_4;
    local_78 = 0x2d;
    uStack_70 = 0xe100000000000000;
    local_88 = 0x2b;
    uStack_80 = 0xe100000000000000;
    local_100 = pcVar11;
    *(undefined8 *)((long)auStack_120 + lVar3 + 0x10) = uVar2;
    *(undefined8 *)((long)auStack_120 + lVar3 + 0x18) = uVar2;
    *(undefined **)((long)auStack_120 + lVar3) = puVar8;
    *(undefined8 *)((long)auStack_120 + lVar3 + 8) = uVar2;
    local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                         (&local_78,&local_88,0,0,0,1,puVar8,puVar8);
    pvVar14 = local_b0.bridgeObject;
    local_78 = 0x5f;
    uStack_70 = 0xe100000000000000;
    local_88 = 0x2f;
    uStack_80 = 0xe100000000000000;
    *(undefined8 *)((long)auStack_120 + lVar3 + 0x10) = uVar2;
    *(undefined8 *)((long)auStack_120 + lVar3 + 0x18) = uVar2;
    *(undefined **)((long)auStack_120 + lVar3) = puVar8;
    *(undefined8 *)((long)auStack_120 + lVar3 + 8) = uVar2;
    uVar2 = 0;
    SVar17 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_78,&local_88,0,0,0,1,puVar8,puVar8);
    _swift_bridgeObjectRelease(pvVar14);
    local_b0 = SVar17;
    _swift_bridgeObjectRetain(SVar17.bridgeObject);
    _Var5 = Swift::String::get_count(SVar17);
    _swift_bridgeObjectRelease(SVar17.bridgeObject);
    SVar6.unknown = (undefined *)((ulong)(uint)-(int)_Var5 & 3);
    pcVar11 = (char *)0x3d3d3d;
    pvVar14 = (void *)0xe300000000000000;
    FUN_1000e02ac();
    SVar18.bridgeObject = pvVar14;
    SVar18.str = pcVar11;
    Swift::String::append(SVar6,SVar18);
    _swift_bridgeObjectRelease(uVar2);
    pvVar14 = local_b0.bridgeObject;
    pcVar11 = local_b0.str;
    pvVar13 = local_b0.bridgeObject;
    Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
    _swift_bridgeObjectRelease(param_5);
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRelease(pvVar14);
    if ((ulong)pvVar13 >> 0x3c < 0xf) {
      pcVar7 = &DAT_100770150;
      FUN_1001be828();
      _swift_initStaticObject();
      puVar1 = local_100;
      FUN_10008645c(local_100,pvVar12);
      FUN_10023d2c8(puVar1,pvVar12);
      FUN_10008645c(pcVar11,pvVar13);
      FUN_10023d2c8(pcVar11,pvVar13);
      lVar4 = local_d8;
      local_b0.str = pcVar7;
      lVar10 = local_e8;
      _swift_getAssociatedConformanceWitness
                (local_e8,uStack_e0,local_d8,0x10068b0fc,&TargetProtocolRequirement_10068b104);
      pcVar16 = *(code **)(lVar10 + 0x18);
      puVar8 = &DAT_100770158;
      FUN_1001be828(&DAT_100770158);
      puVar9 = puVar8;
      FUN_10023d974();
      (*pcVar16)((long)&local_100 + lVar3,&local_b0,puVar8,puVar9,lVar4,lVar10);
      FUN_1000b5038(puVar1,pvVar12);
      FUN_1000b5038(pcVar11,pvVar13);
      if (unaff_x21 != 0) {
        return;
      }
      lVar10 = 0;
      FUN_10023cd14(0,param_6,param_7);
      (**(code **)(local_f8 + 0x20))
                (local_f0 + *(int *)(lVar10 + 0x24),(long)&local_100 + lVar3,lVar4);
      return;
    }
    param_3 = local_100;
    FUN_1000b5038(local_100,pvVar12);
  }
  else {
    _swift_bridgeObjectRelease(param_5);
    _swift_bridgeObjectRelease();
  }
  FUN_100235eec();
  _swift_allocError(&DAT_10071e1c0,param_3,0,0);
  *(undefined8 *)(param_3 + 0x58) = 0;
  *(undefined8 *)(param_3 + 0x50) = 0;
  *(undefined8 *)(param_3 + 0x68) = 0;
  *(undefined8 *)(param_3 + 0x60) = 0;
  *(undefined8 *)(param_3 + 0x70) = 0;
  local_90 = 0;
  local_b0 = (String)ZEXT816(0);
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined8 *)(param_3 + 0x90) = 0;
  *(undefined8 *)(param_3 + 0x88) = 0;
  *(undefined8 *)(param_3 + 0x98) = 0;
  *param_3 = 0xd;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0xd000000000000031;
  *(undefined8 *)(param_3 + 0x20) = 0x80000001005a9d40;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined8 *)(param_3 + 0x40) = 0;
  *(undefined8 *)(param_3 + 0x38) = 0;
  *(undefined8 *)(param_3 + 0x48) = 0;
  *(undefined8 *)(param_3 + 0x80) = 0;
  *(undefined8 *)(param_3 + 0x78) = 0;
  FUN_100235f2c(&local_b0);
  _swift_willThrow();
  return;
}

