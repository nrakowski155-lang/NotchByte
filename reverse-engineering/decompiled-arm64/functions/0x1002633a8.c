// rea decompile_all
// name: FUN_1002633a8
// address: 0x1002633a8
// body: available
// range: 0x1002633a8-0x1002638e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x0001002637f0) */

undefined8 *** FUN_1002633a8(char *param_1,void *param_2,char *param_3,undefined1 *param_4)

{
  __int64 _Var1;
  Substring SVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 ***pppuVar6;
  char *pcVar7;
  undefined8 ***pppuVar8;
  char *pcVar9;
  undefined1 *puVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 ***pppuVar13;
  long unaff_x21;
  String SVar14;
  String SVar15;
  String local_b0;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  undefined8 **local_80;
  undefined8 uStack_78;
  undefined8 **local_70;
  undefined8 uStack_68;
  
  local_b0.bridgeObject = param_2;
  local_b0.str = param_1;
  local_70 = (undefined8 **)0x2d;
  uStack_68 = 0xe100000000000000;
  local_80 = (undefined8 **)0x2b;
  uStack_78 = 0xe100000000000000;
  FUN_10023d934();
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_70,&local_80,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,param_1,param_1,param_1);
  pvVar11 = local_b0.bridgeObject;
  local_70 = (undefined8 **)0x5f;
  uStack_68 = 0xe100000000000000;
  local_80 = (undefined8 **)0x2f;
  uStack_78 = 0xe100000000000000;
  uVar12 = 0;
  SVar14 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                     (&local_70,&local_80,0,0,0,1,puVar4,puVar4,puVar4,param_1,param_1,param_1);
  _swift_bridgeObjectRelease(pvVar11);
  local_b0 = SVar14;
  _swift_bridgeObjectRetain(SVar14.bridgeObject);
  _Var1 = Swift::String::get_count(SVar14);
  _swift_bridgeObjectRelease(SVar14.bridgeObject);
  SVar2.unknown = (undefined *)((ulong)(uint)-(int)_Var1 & 3);
  pcVar7 = (char *)0x3d3d3d;
  pvVar11 = (void *)0xe300000000000000;
  FUN_1000e02ac();
  SVar14.bridgeObject = pvVar11;
  SVar14.str = pcVar7;
  Swift::String::append(SVar2,SVar14);
  _swift_bridgeObjectRelease(uVar12);
  pppuVar13 = local_b0.bridgeObject;
  pcVar7 = local_b0.str;
  pppuVar8 = local_b0.bridgeObject;
  Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
  _swift_bridgeObjectRelease(param_2);
  _swift_bridgeObjectRelease(pppuVar13);
  if ((ulong)pppuVar8 >> 0x3c < 0xf) {
    local_b0.bridgeObject = param_4;
    local_b0.str = param_3;
    local_70 = (undefined8 **)0x2d;
    uStack_68 = 0xe100000000000000;
    local_80 = (undefined8 **)0x2b;
    uStack_78 = 0xe100000000000000;
    local_b0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                         (&local_70,&local_80,0,0,0,1,puVar4,puVar4,puVar4,param_1,param_1,param_1);
    pvVar11 = local_b0.bridgeObject;
    local_70 = (undefined8 **)0x5f;
    uStack_68 = 0xe100000000000000;
    local_80 = (undefined8 **)0x2f;
    uStack_78 = 0xe100000000000000;
    uVar12 = 0;
    SVar14 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_70,&local_80,0,0,0,1,puVar4,puVar4,puVar4,param_1,param_1,param_1);
    _swift_bridgeObjectRelease(pvVar11);
    local_b0 = SVar14;
    _swift_bridgeObjectRetain(SVar14.bridgeObject);
    _Var1 = Swift::String::get_count(SVar14);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    SVar2.unknown = (undefined *)((ulong)(uint)-(int)_Var1 & 3);
    pcVar9 = (char *)0x3d3d3d;
    pvVar11 = (void *)0xe300000000000000;
    FUN_1000e02ac();
    SVar15.bridgeObject = pvVar11;
    SVar15.str = pcVar9;
    Swift::String::append(SVar2,SVar15);
    _swift_bridgeObjectRelease(uVar12);
    puVar3 = local_b0.bridgeObject;
    pcVar9 = local_b0.str;
    puVar10 = local_b0.bridgeObject;
    Foundation::Data::_init((NSDataBase64DecodingOptions)local_b0.str);
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease();
    if ((ulong)puVar10 >> 0x3c < 0xf) {
      pppuVar13 = (undefined8 ***)0x0;
      FUN_1002514c4(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_70 = pppuVar13;
      FUN_100262270(&local_b0,pcVar7,pppuVar8,pcVar9,puVar10);
      if (unaff_x21 == 0) {
        FUN_10003655c(&local_b0,local_98);
        (**(code **)(local_90 + 8))(&local_70,local_98,local_90);
        local_80 = local_70;
        puVar4 = &DAT_100770158;
        FUN_1001be828(&DAT_100770158);
        puVar5 = puVar4;
        FUN_10025b1dc();
        pppuVar13 = &local_80;
        FUN_1002855c0(pppuVar13,puVar4,puVar5);
        pppuVar6 = pppuVar13;
        thunk_FUN_100287040();
        if ((long)pppuVar6 < 0x800) {
          FUN_100261940();
          _swift_allocError(&DAT_10071ece0,pppuVar6,0,0);
          *pppuVar6 = (undefined8 **)0x3;
          _swift_willThrow();
          FUN_1000b5038(pcVar7,pppuVar8);
          FUN_1000b5038(pcVar9,puVar10);
          FUN_100009f08(&local_b0);
        }
        else {
          FUN_1000b5038(pcVar7,pppuVar8);
          FUN_1000b5038(pcVar9,puVar10);
          FUN_100009f08(&local_b0);
        }
      }
      else {
        _swift_bridgeObjectRelease(pppuVar13);
        FUN_1000b5038(pcVar7,pppuVar8);
        FUN_1000b5038(pcVar9,puVar10);
      }
    }
    else {
      pppuVar13 = (undefined8 ***)0x80000001005aa1d0;
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,puVar3,0,0);
      *(undefined8 *)(puVar3 + 0x58) = 0;
      *(undefined8 *)(puVar3 + 0x50) = 0;
      *(undefined8 *)(puVar3 + 0x68) = 0;
      *(undefined8 *)(puVar3 + 0x60) = 0;
      *(undefined8 *)(puVar3 + 0x70) = 0;
      local_90 = 0;
      local_b0 = (String)ZEXT816(0);
      local_98 = 0;
      uStack_a0 = 0;
      *(undefined8 *)(puVar3 + 0x90) = 0;
      *(undefined8 *)(puVar3 + 0x88) = 0;
      *(undefined8 *)(puVar3 + 0x98) = 0;
      *puVar3 = 0xd;
      *(undefined8 *)(puVar3 + 8) = 0;
      *(undefined8 *)(puVar3 + 0x10) = 0;
      *(undefined8 *)(puVar3 + 0x18) = 0xd000000000000023;
      *(undefined8 *)(puVar3 + 0x20) = 0x80000001005aa1d0;
      *(undefined8 *)(puVar3 + 0x30) = 0;
      *(undefined8 *)(puVar3 + 0x28) = 0;
      *(undefined8 *)(puVar3 + 0x40) = 0;
      *(undefined8 *)(puVar3 + 0x38) = 0;
      *(undefined8 *)(puVar3 + 0x48) = 0;
      *(undefined8 *)(puVar3 + 0x80) = 0;
      *(undefined8 *)(puVar3 + 0x78) = 0;
      FUN_100235f2c(&local_b0);
      _swift_willThrow();
      FUN_1000b5038(pcVar7,pppuVar8);
    }
  }
  else {
    _swift_bridgeObjectRelease();
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,param_4,0,0);
    *(undefined8 *)(param_4 + 0x58) = 0;
    *(undefined8 *)(param_4 + 0x50) = 0;
    *(undefined8 *)(param_4 + 0x68) = 0;
    *(undefined8 *)(param_4 + 0x60) = 0;
    *(undefined8 *)(param_4 + 0x70) = 0;
    local_90 = 0;
    local_b0 = (String)ZEXT816(0);
    local_98 = 0;
    uStack_a0 = 0;
    *(undefined8 *)(param_4 + 0x90) = 0;
    *(undefined8 *)(param_4 + 0x88) = 0;
    *(undefined8 *)(param_4 + 0x98) = 0;
    *param_4 = 0xd;
    *(undefined8 *)(param_4 + 8) = 0;
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0xd000000000000022;
    *(undefined8 *)(param_4 + 0x20) = 0x80000001005aa1a0;
    *(undefined8 *)(param_4 + 0x30) = 0;
    *(undefined8 *)(param_4 + 0x28) = 0;
    *(undefined8 *)(param_4 + 0x40) = 0;
    *(undefined8 *)(param_4 + 0x38) = 0;
    *(undefined8 *)(param_4 + 0x48) = 0;
    *(undefined8 *)(param_4 + 0x80) = 0;
    *(undefined8 *)(param_4 + 0x78) = 0;
    FUN_100235f2c(&local_b0);
    _swift_willThrow();
  }
  return pppuVar13;
}

