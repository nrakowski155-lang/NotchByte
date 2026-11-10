// rea decompile_all
// name: FUN_10023c900
// address: 0x10023c900
// body: available
// range: 0x10023c900-0x10023cc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023c900(undefined1 *param_1,char *param_2,void *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  long lVar2;
  __int64 _Var3;
  Substring contentsOf;
  undefined1 *puVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  char *pcVar9;
  undefined1 *puVar10;
  void *pvVar11;
  undefined8 uVar12;
  long extraout_x8;
  long unaff_x21;
  code *pcVar13;
  String SVar14;
  undefined8 auStack_f0 [4];
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined1 *local_c0;
  String local_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,0x10068b040,&TargetProtocolRequirement_10068b068);
  local_c8 = *(long *)(lVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar1 = -extraout_x8;
  uVar12 = param_4;
  (**(code **)(param_5 + 0x38))(param_4,param_5);
  *param_1 = (char)uVar12;
  local_b0.bridgeObject = param_3;
  local_b0.str = param_2;
  local_70 = 0x2d;
  uStack_68 = 0xe100000000000000;
  local_80 = 0x2b;
  uStack_78 = 0xe100000000000000;
  local_c0 = param_1;
  FUN_10023d934();
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)((long)auStack_f0 + lVar1 + 0x10) = uVar12;
  *(undefined8 *)((long)auStack_f0 + lVar1 + 0x18) = uVar12;
  *(undefined **)((long)auStack_f0 + lVar1) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)((long)auStack_f0 + lVar1 + 8) = uVar12;
  local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_70,&local_80,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480);
  pvVar11 = local_b0.bridgeObject;
  local_70 = 0x5f;
  uStack_68 = 0xe100000000000000;
  local_80 = 0x2f;
  uStack_78 = 0xe100000000000000;
  *(undefined8 *)((long)auStack_f0 + lVar1 + 0x10) = uVar12;
  *(undefined8 *)((long)auStack_f0 + lVar1 + 0x18) = uVar12;
  *(undefined **)((long)auStack_f0 + lVar1) = puVar6;
  *(undefined8 *)((long)auStack_f0 + lVar1 + 8) = uVar12;
  uVar12 = 0;
  SVar14 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                     (&local_70,&local_80,0,0,0,1,puVar6,puVar6);
  _swift_bridgeObjectRelease(pvVar11);
  local_b0 = SVar14;
  _swift_bridgeObjectRetain(SVar14.bridgeObject);
  _Var3 = Swift::String::get_count(SVar14);
  _swift_bridgeObjectRelease(SVar14.bridgeObject);
  contentsOf.unknown = (undefined *)((ulong)(uint)-(int)_Var3 & 3);
  pcVar9 = (char *)0x3d3d3d;
  pvVar11 = (void *)0xe300000000000000;
  FUN_1000e02ac();
  SVar14.bridgeObject = pvVar11;
  SVar14.str = pcVar9;
  Swift::String::append(contentsOf,SVar14);
  _swift_bridgeObjectRelease(uVar12);
  puVar4 = local_b0.bridgeObject;
  pcVar9 = local_b0.str;
  puVar10 = local_b0.bridgeObject;
  Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
  _swift_bridgeObjectRelease(param_3);
  _swift_bridgeObjectRelease();
  if ((ulong)puVar10 >> 0x3c < 0xf) {
    FUN_10023db48(pcVar9,puVar10);
    pcVar5 = pcVar9;
    FUN_10023da30(pcVar9,puVar10);
    FUN_1000b5038(pcVar9,puVar10);
    local_b0.str = pcVar5;
    lVar8 = param_5;
    _swift_getAssociatedConformanceWitness
              (param_5,param_4,lVar2,0x10068b040,&TargetProtocolRequirement_10068b048);
    pcVar13 = *(code **)(lVar8 + 0x38);
    puVar6 = &DAT_100770158;
    FUN_1001be828(&DAT_100770158);
    puVar7 = puVar6;
    FUN_10023d974();
    (*pcVar13)(auStack_d0 + lVar1,&local_b0,puVar6,puVar7,lVar2,lVar8);
    FUN_1000b5038(pcVar9,puVar10);
    if (unaff_x21 == 0) {
      lVar8 = 0;
      FUN_10023d9bc(0,param_4,param_5);
      (**(code **)(local_c8 + 0x20))(local_c0 + *(int *)(lVar8 + 0x24),auStack_d0 + lVar1,lVar2);
    }
  }
  else {
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar4,0,0);
    *(undefined8 *)(puVar4 + 0x58) = 0;
    *(undefined8 *)(puVar4 + 0x50) = 0;
    *(undefined8 *)(puVar4 + 0x68) = 0;
    *(undefined8 *)(puVar4 + 0x60) = 0;
    *(undefined8 *)(puVar4 + 0x70) = 0;
    local_90 = 0;
    local_b0 = (String)ZEXT816(0);
    uStack_98 = 0;
    uStack_a0 = 0;
    *(undefined8 *)(puVar4 + 0x90) = 0;
    *(undefined8 *)(puVar4 + 0x88) = 0;
    *(undefined8 *)(puVar4 + 0x98) = 0;
    *puVar4 = 0xd;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0xd000000000000031;
    *(undefined8 *)(puVar4 + 0x20) = 0x80000001005a9d80;
    *(undefined8 *)(puVar4 + 0x30) = 0;
    *(undefined8 *)(puVar4 + 0x28) = 0;
    *(undefined8 *)(puVar4 + 0x40) = 0;
    *(undefined8 *)(puVar4 + 0x38) = 0;
    *(undefined8 *)(puVar4 + 0x48) = 0;
    *(undefined8 *)(puVar4 + 0x80) = 0;
    *(undefined8 *)(puVar4 + 0x78) = 0;
    FUN_100235f2c(&local_b0);
    _swift_willThrow();
  }
  return;
}

