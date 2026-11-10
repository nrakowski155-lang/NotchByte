// rea decompile_all
// name: FUN_10024bbb4
// address: 0x10024bbb4
// body: available
// range: 0x10024bbb4-0x10024c037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010024bfe8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10024bbb4(undefined1 *param_1,char *param_2,undefined1 *param_3,char *param_4,void *param_5
                  )

{
  long lVar1;
  PublicKey PVar2;
  __int64 _Var3;
  Substring SVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  char *pcVar8;
  void *pvVar9;
  char *pcVar10;
  void *pvVar11;
  void *pvVar12;
  undefined8 uVar13;
  long extraout_x8;
  long unaff_x21;
  String SVar14;
  String SVar15;
  undefined8 auStack_100 [4];
  undefined1 auStack_e0 [8];
  long local_d8;
  undefined *puStack_d0;
  undefined1 *local_c8;
  String local_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  PVar2 = CryptoKit::P521::Signing::PublicKey::typeMetadataAccessor();
  local_d8 = *(long *)(PVar2.unknown + -8);
  puStack_d0 = PVar2.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  *param_1 = 2;
  local_b0.bridgeObject = param_3;
  local_b0.str = param_2;
  local_70 = 0x2d;
  uStack_68 = 0xe100000000000000;
  local_80 = 0x2b;
  uStack_78 = 0xe100000000000000;
  local_c8 = param_1;
  FUN_10023d934();
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined **)((long)auStack_100 + lVar1 + 0x10) = PVar2.unknown;
  *(undefined **)((long)auStack_100 + lVar1 + 0x18) = PVar2.unknown;
  *(undefined **)((long)auStack_100 + lVar1) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined **)((long)auStack_100 + lVar1 + 8) = PVar2.unknown;
  local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_70,&local_80,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480);
  pvVar12 = local_b0.bridgeObject;
  local_70 = 0x5f;
  uStack_68 = 0xe100000000000000;
  local_80 = 0x2f;
  uStack_78 = 0xe100000000000000;
  *(undefined **)((long)auStack_100 + lVar1 + 0x10) = PVar2.unknown;
  *(undefined **)((long)auStack_100 + lVar1 + 0x18) = PVar2.unknown;
  *(undefined **)((long)auStack_100 + lVar1) = puVar6;
  *(undefined **)((long)auStack_100 + lVar1 + 8) = PVar2.unknown;
  uVar13 = 0;
  SVar14 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                     (&local_70,&local_80,0,0,0,1,puVar6,puVar6);
  _swift_bridgeObjectRelease(pvVar12);
  local_b0 = SVar14;
  _swift_bridgeObjectRetain(SVar14.bridgeObject);
  _Var3 = Swift::String::get_count(SVar14);
  _swift_bridgeObjectRelease(SVar14.bridgeObject);
  SVar4.unknown = (undefined *)((ulong)(uint)-(int)_Var3 & 3);
  pcVar8 = (char *)0x3d3d3d;
  pvVar12 = (void *)0xe300000000000000;
  FUN_1000e02ac();
  SVar14.bridgeObject = pvVar12;
  SVar14.str = pcVar8;
  Swift::String::append(SVar4,SVar14);
  _swift_bridgeObjectRelease(uVar13);
  pvVar12 = local_b0.bridgeObject;
  pcVar8 = local_b0.str;
  pvVar9 = local_b0.bridgeObject;
  Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
  _swift_bridgeObjectRelease(pvVar12);
  if ((ulong)pvVar9 >> 0x3c < 0xf) {
    local_b0.bridgeObject = param_5;
    local_b0.str = param_4;
    local_70 = 0x2d;
    uStack_68 = 0xe100000000000000;
    local_80 = 0x2b;
    uStack_78 = 0xe100000000000000;
    *(undefined **)((long)auStack_100 + lVar1 + 0x10) = PVar2.unknown;
    *(undefined **)((long)auStack_100 + lVar1 + 0x18) = PVar2.unknown;
    *(undefined **)((long)auStack_100 + lVar1) = puVar6;
    *(undefined **)((long)auStack_100 + lVar1 + 8) = PVar2.unknown;
    local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                         (&local_70,&local_80,0,0,0,1,puVar6,puVar6);
    pvVar12 = local_b0.bridgeObject;
    local_70 = 0x5f;
    uStack_68 = 0xe100000000000000;
    local_80 = 0x2f;
    uStack_78 = 0xe100000000000000;
    *(undefined **)((long)auStack_100 + lVar1 + 0x10) = PVar2.unknown;
    *(undefined **)((long)auStack_100 + lVar1 + 0x18) = PVar2.unknown;
    *(undefined **)((long)auStack_100 + lVar1) = puVar6;
    *(undefined **)((long)auStack_100 + lVar1 + 8) = PVar2.unknown;
    uVar13 = 0;
    SVar14 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_70,&local_80,0,0,0,1,puVar6,puVar6);
    _swift_bridgeObjectRelease(pvVar12);
    local_b0 = SVar14;
    _swift_bridgeObjectRetain(SVar14.bridgeObject);
    _Var3 = Swift::String::get_count(SVar14);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    SVar4.unknown = (undefined *)((ulong)(uint)-(int)_Var3 & 3);
    pcVar10 = (char *)0x3d3d3d;
    pvVar12 = (void *)0xe300000000000000;
    FUN_1000e02ac();
    SVar15.bridgeObject = pvVar12;
    SVar15.str = pcVar10;
    Swift::String::append(SVar4,SVar15);
    _swift_bridgeObjectRelease(uVar13);
    pvVar12 = local_b0.bridgeObject;
    pcVar10 = local_b0.str;
    pvVar11 = local_b0.bridgeObject;
    Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
    _swift_bridgeObjectRelease(param_5);
    _swift_bridgeObjectRelease(param_3);
    _swift_bridgeObjectRelease(pvVar12);
    if ((ulong)pvVar11 >> 0x3c < 0xf) {
      pcVar5 = &DAT_100770150;
      FUN_1001be828();
      _swift_initStaticObject();
      FUN_10008645c(pcVar8,pvVar9);
      FUN_10023d2c8(pcVar8,pvVar9);
      FUN_10008645c(pcVar10,pvVar11);
      FUN_10023d2c8(pcVar10,pvVar11);
      local_b0.str = pcVar5;
      puVar6 = &DAT_100770158;
      FUN_1001be828(&DAT_100770158);
      puVar7 = puVar6;
      FUN_10023d974();
      CryptoKit::P521::Signing::PublicKey::_init(auStack_e0 + lVar1,puVar7,puVar6,puVar7);
      FUN_1000b5038(pcVar8,pvVar9);
      FUN_1000b5038(pcVar10,pvVar11);
      if (unaff_x21 != 0) {
        return;
      }
      puVar6 = &DAT_100770928;
      FUN_1001be828();
      (**(code **)(local_d8 + 0x20))
                (local_c8 + *(int *)(puVar6 + 0x24),auStack_e0 + lVar1,puStack_d0);
      return;
    }
    FUN_1000b5038(pcVar8,pvVar9);
  }
  else {
    _swift_bridgeObjectRelease(param_5);
    _swift_bridgeObjectRelease();
    pcVar8 = param_3;
  }
  FUN_100235eec();
  _swift_allocError(&DAT_10071e1c0,pcVar8,0,0);
  *(undefined8 *)(pcVar8 + 0x58) = 0;
  *(undefined8 *)(pcVar8 + 0x50) = 0;
  *(undefined8 *)(pcVar8 + 0x68) = 0;
  *(undefined8 *)(pcVar8 + 0x60) = 0;
  *(undefined8 *)(pcVar8 + 0x70) = 0;
  local_90 = 0;
  local_b0 = (String)ZEXT816(0);
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined8 *)(pcVar8 + 0x90) = 0;
  *(undefined8 *)(pcVar8 + 0x88) = 0;
  *(undefined8 *)(pcVar8 + 0x98) = 0;
  *pcVar8 = 0xd;
  *(undefined8 *)(pcVar8 + 8) = 0;
  *(undefined8 *)(pcVar8 + 0x10) = 0;
  *(undefined8 *)(pcVar8 + 0x18) = 0xd000000000000031;
  *(undefined8 *)(pcVar8 + 0x20) = 0x80000001005a9d40;
  *(undefined8 *)(pcVar8 + 0x30) = 0;
  *(undefined8 *)(pcVar8 + 0x28) = 0;
  *(undefined8 *)(pcVar8 + 0x40) = 0;
  *(undefined8 *)(pcVar8 + 0x38) = 0;
  *(undefined8 *)(pcVar8 + 0x48) = 0;
  *(undefined8 *)(pcVar8 + 0x80) = 0;
  *(undefined8 *)(pcVar8 + 0x78) = 0;
  FUN_100235f2c(&local_b0);
  _swift_willThrow();
  return;
}

