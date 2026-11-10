// rea decompile_all
// name: FUN_100262bbc
// address: 0x100262bbc
// body: available
// range: 0x100262bbc-0x1002633a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x000100263234) */

undefined8 ****
FUN_100262bbc(char *param_1,void *param_2,char *param_3,void *param_4,char *param_5,
             undefined1 *param_6)

{
  __int64 _Var1;
  Substring SVar2;
  undefined1 *puVar3;
  undefined8 ****ppppuVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined8 ****ppppuVar8;
  char *pcVar9;
  void *pvVar10;
  char *pcVar11;
  undefined1 *puVar12;
  void *pvVar13;
  undefined8 uVar14;
  undefined8 ****ppppuVar15;
  long unaff_x21;
  String SVar16;
  String SVar17;
  String SVar18;
  undefined8 ***local_c8;
  undefined8 uStack_c0;
  long local_b0;
  String local_a0;
  undefined8 uStack_90;
  undefined8 local_88;
  long local_80;
  undefined8 ***local_78;
  undefined8 uStack_70;
  
  local_a0.bridgeObject = param_2;
  local_a0.str = param_1;
  local_c8 = (undefined8 ***)0x2d;
  uStack_c0 = 0xe100000000000000;
  local_78 = (undefined8 ***)0x2b;
  uStack_70 = 0xe100000000000000;
  FUN_10023d934();
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  local_a0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_c8,&local_78,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,
                        PTR___type_metadata_for_Swift_String_100701480,param_1,param_1,param_1);
  pvVar13 = local_a0.bridgeObject;
  local_c8 = (undefined8 ***)0x5f;
  uStack_c0 = 0xe100000000000000;
  local_78 = (undefined8 ***)0x2f;
  uStack_70 = 0xe100000000000000;
  uVar14 = 0;
  SVar16 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                     (&local_c8,&local_78,0,0,0,1,puVar5,puVar5,puVar5,param_1,param_1,param_1);
  _swift_bridgeObjectRelease(pvVar13);
  local_a0 = SVar16;
  _swift_bridgeObjectRetain(SVar16.bridgeObject);
  _Var1 = Swift::String::get_count(SVar16);
  _swift_bridgeObjectRelease(SVar16.bridgeObject);
  SVar2.unknown = (undefined *)((ulong)(uint)-(int)_Var1 & 3);
  pcVar7 = (char *)0x3d3d3d;
  pvVar13 = (void *)0xe300000000000000;
  FUN_1000e02ac();
  SVar16.bridgeObject = pvVar13;
  SVar16.str = pcVar7;
  Swift::String::append(SVar2,SVar16);
  _swift_bridgeObjectRelease(uVar14);
  ppppuVar15 = local_a0.bridgeObject;
  pcVar7 = local_a0.str;
  ppppuVar8 = local_a0.bridgeObject;
  Foundation::Data::_init((NSDataBase64DecodingOptions)local_a0.str);
  _swift_bridgeObjectRelease(param_2);
  _swift_bridgeObjectRelease(ppppuVar15);
  if ((ulong)ppppuVar8 >> 0x3c < 0xf) {
    local_a0.bridgeObject = param_4;
    local_a0.str = param_3;
    local_c8 = (undefined8 ***)0x2d;
    uStack_c0 = 0xe100000000000000;
    local_78 = (undefined8 ***)0x2b;
    uStack_70 = 0xe100000000000000;
    local_a0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                         (&local_c8,&local_78,0,0,0,1,puVar5,puVar5,puVar5,param_1,param_1,param_1);
    pvVar13 = local_a0.bridgeObject;
    local_c8 = (undefined8 ***)0x5f;
    uStack_c0 = 0xe100000000000000;
    local_78 = (undefined8 ***)0x2f;
    uStack_70 = 0xe100000000000000;
    uVar14 = 0;
    SVar16 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                       (&local_c8,&local_78,0,0,0,1,puVar5,puVar5,puVar5,param_1,param_1,param_1);
    _swift_bridgeObjectRelease(pvVar13);
    local_a0 = SVar16;
    _swift_bridgeObjectRetain(SVar16.bridgeObject);
    _Var1 = Swift::String::get_count(SVar16);
    _swift_bridgeObjectRelease(SVar16.bridgeObject);
    SVar2.unknown = (undefined *)((ulong)(uint)-(int)_Var1 & 3);
    pcVar9 = (char *)0x3d3d3d;
    pvVar13 = (void *)0xe300000000000000;
    FUN_1000e02ac();
    SVar17.bridgeObject = pvVar13;
    SVar17.str = pcVar9;
    Swift::String::append(SVar2,SVar17);
    _swift_bridgeObjectRelease(uVar14);
    pvVar13 = local_a0.bridgeObject;
    pcVar9 = local_a0.str;
    pvVar10 = local_a0.bridgeObject;
    Foundation::Data::_init((NSDataBase64DecodingOptions)local_a0.str);
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease(pvVar13);
    if ((ulong)pvVar10 >> 0x3c < 0xf) {
      local_a0.bridgeObject = param_6;
      local_a0.str = param_5;
      local_c8 = (undefined8 ***)0x2d;
      uStack_c0 = 0xe100000000000000;
      local_78 = (undefined8 ***)0x2b;
      uStack_70 = 0xe100000000000000;
      local_a0 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                           (&local_c8,&local_78,0,0,0,1,puVar5,puVar5,puVar5,param_1,param_1,param_1
                           );
      pvVar13 = local_a0.bridgeObject;
      local_c8 = (undefined8 ***)0x5f;
      uStack_c0 = 0xe100000000000000;
      local_78 = (undefined8 ***)0x2f;
      uStack_70 = 0xe100000000000000;
      uVar14 = 0;
      SVar16 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                         (&local_c8,&local_78,0,0,0,1,puVar5,puVar5,puVar5,param_1,param_1,param_1);
      _swift_bridgeObjectRelease(pvVar13);
      local_a0 = SVar16;
      _swift_bridgeObjectRetain(SVar16.bridgeObject);
      _Var1 = Swift::String::get_count(SVar16);
      _swift_bridgeObjectRelease(SVar16.bridgeObject);
      SVar2.unknown = (undefined *)((ulong)(uint)-(int)_Var1 & 3);
      pcVar11 = (char *)0x3d3d3d;
      pvVar13 = (void *)0xe300000000000000;
      FUN_1000e02ac();
      SVar18.bridgeObject = pvVar13;
      SVar18.str = pcVar11;
      Swift::String::append(SVar2,SVar18);
      _swift_bridgeObjectRelease(uVar14);
      puVar3 = local_a0.bridgeObject;
      pcVar11 = local_a0.str;
      puVar12 = local_a0.bridgeObject;
      Foundation::Data::_init((NSDataBase64DecodingOptions)local_a0.str);
      _swift_bridgeObjectRelease(param_6);
      _swift_bridgeObjectRelease();
      if ((ulong)puVar12 >> 0x3c < 0xf) {
        ppppuVar15 = (undefined8 ****)0x0;
        FUN_1002514c4(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
        local_78 = ppppuVar15;
        FUN_100261a00(&local_c8,pcVar7,ppppuVar8,pcVar9,pvVar10,pcVar11,puVar12);
        if (unaff_x21 == 0) {
          if (local_b0 != 0) {
            FUN_10009c110(&local_c8,&local_a0);
            FUN_10003655c(&local_a0,local_88);
            (**(code **)(local_80 + 8))(&local_78,local_88,local_80);
            local_c8 = local_78;
            puVar5 = &DAT_100770158;
            FUN_1001be828(&DAT_100770158);
            puVar6 = puVar5;
            FUN_10025b1dc();
            ppppuVar15 = &local_c8;
            FUN_100285a38(ppppuVar15,puVar5,puVar6);
            ppppuVar4 = ppppuVar15;
            thunk_FUN_100287040();
            if ((long)ppppuVar4 < 0x800) {
              FUN_100261940();
              _swift_allocError(&DAT_10071ece0,ppppuVar4,0,0);
              *ppppuVar4 = (undefined8 ***)0x3;
              _swift_willThrow();
              FUN_1000b5038(pcVar7,ppppuVar8);
              FUN_1000b5038(pcVar9,pvVar10);
              FUN_1000b5038(pcVar11,puVar12);
              FUN_100009f08(&local_a0);
              return ppppuVar15;
            }
            FUN_1000b5038(pcVar7,ppppuVar8);
            FUN_1000b5038(pcVar9,pvVar10);
            FUN_1000b5038(pcVar11,puVar12);
            FUN_100009f08(&local_a0);
            return ppppuVar15;
          }
          _swift_bridgeObjectRelease(ppppuVar15);
          ppppuVar4 = &local_c8;
          FUN_10024dacc(ppppuVar4,&DAT_100770d60);
          FUN_100261940();
          _swift_allocError(&DAT_10071ece0,ppppuVar4,0,0);
          *ppppuVar4 = (undefined8 ***)0x2;
          _swift_willThrow();
        }
        else {
          _swift_bridgeObjectRelease(ppppuVar15);
        }
        FUN_1000b5038(pcVar7,ppppuVar8);
        FUN_1000b5038(pcVar9,pvVar10);
        FUN_1000b5038(pcVar11,puVar12);
      }
      else {
        ppppuVar15 = (undefined8 ****)0x80000001005aa200;
        FUN_100235eec();
        _swift_allocError(&DAT_10071e1c0,puVar3,0,0);
        *(undefined8 *)(puVar3 + 0x58) = 0;
        *(undefined8 *)(puVar3 + 0x50) = 0;
        *(undefined8 *)(puVar3 + 0x68) = 0;
        *(undefined8 *)(puVar3 + 0x60) = 0;
        *(undefined8 *)(puVar3 + 0x70) = 0;
        local_80 = 0;
        local_a0 = (String)ZEXT816(0);
        local_88 = 0;
        uStack_90 = 0;
        *(undefined8 *)(puVar3 + 0x90) = 0;
        *(undefined8 *)(puVar3 + 0x88) = 0;
        *(undefined8 *)(puVar3 + 0x98) = 0;
        *puVar3 = 0xd;
        *(undefined8 *)(puVar3 + 8) = 0;
        *(undefined8 *)(puVar3 + 0x10) = 0;
        *(undefined8 *)(puVar3 + 0x18) = 0xd00000000000002b;
        *(undefined8 *)(puVar3 + 0x20) = 0x80000001005aa200;
        *(undefined8 *)(puVar3 + 0x30) = 0;
        *(undefined8 *)(puVar3 + 0x28) = 0;
        *(undefined8 *)(puVar3 + 0x40) = 0;
        *(undefined8 *)(puVar3 + 0x38) = 0;
        *(undefined8 *)(puVar3 + 0x48) = 0;
        *(undefined8 *)(puVar3 + 0x80) = 0;
        *(undefined8 *)(puVar3 + 0x78) = 0;
        FUN_100235f2c(&local_a0);
        _swift_willThrow();
        FUN_1000b5038(pcVar9,pvVar10);
        FUN_1000b5038(pcVar7,ppppuVar8);
      }
    }
    else {
      _swift_bridgeObjectRelease();
      ppppuVar15 = (undefined8 ****)0x80000001005aa1d0;
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,param_6,0,0);
      *(undefined8 *)(param_6 + 0x58) = 0;
      *(undefined8 *)(param_6 + 0x50) = 0;
      *(undefined8 *)(param_6 + 0x68) = 0;
      *(undefined8 *)(param_6 + 0x60) = 0;
      *(undefined8 *)(param_6 + 0x70) = 0;
      local_80 = 0;
      local_a0 = (String)ZEXT816(0);
      local_88 = 0;
      uStack_90 = 0;
      *(undefined8 *)(param_6 + 0x90) = 0;
      *(undefined8 *)(param_6 + 0x88) = 0;
      *(undefined8 *)(param_6 + 0x98) = 0;
      *param_6 = 0xd;
      *(undefined8 *)(param_6 + 8) = 0;
      *(undefined8 *)(param_6 + 0x10) = 0;
      *(undefined8 *)(param_6 + 0x18) = 0xd000000000000023;
      *(undefined8 *)(param_6 + 0x20) = 0x80000001005aa1d0;
      *(undefined8 *)(param_6 + 0x30) = 0;
      *(undefined8 *)(param_6 + 0x28) = 0;
      *(undefined8 *)(param_6 + 0x40) = 0;
      *(undefined8 *)(param_6 + 0x38) = 0;
      *(undefined8 *)(param_6 + 0x48) = 0;
      *(undefined8 *)(param_6 + 0x80) = 0;
      *(undefined8 *)(param_6 + 0x78) = 0;
      FUN_100235f2c(&local_a0);
      _swift_willThrow();
      FUN_1000b5038(pcVar7,ppppuVar8);
    }
  }
  else {
    _swift_bridgeObjectRelease(param_4);
    _swift_bridgeObjectRelease();
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,param_6,0,0);
    *(undefined8 *)(param_6 + 0x58) = 0;
    *(undefined8 *)(param_6 + 0x50) = 0;
    *(undefined8 *)(param_6 + 0x68) = 0;
    *(undefined8 *)(param_6 + 0x60) = 0;
    *(undefined8 *)(param_6 + 0x70) = 0;
    local_80 = 0;
    local_a0 = (String)ZEXT816(0);
    local_88 = 0;
    uStack_90 = 0;
    *(undefined8 *)(param_6 + 0x90) = 0;
    *(undefined8 *)(param_6 + 0x88) = 0;
    *(undefined8 *)(param_6 + 0x98) = 0;
    *param_6 = 0xd;
    *(undefined8 *)(param_6 + 8) = 0;
    *(undefined8 *)(param_6 + 0x10) = 0;
    *(undefined8 *)(param_6 + 0x18) = 0xd000000000000022;
    *(undefined8 *)(param_6 + 0x20) = 0x80000001005aa1a0;
    *(undefined8 *)(param_6 + 0x30) = 0;
    *(undefined8 *)(param_6 + 0x28) = 0;
    *(undefined8 *)(param_6 + 0x40) = 0;
    *(undefined8 *)(param_6 + 0x38) = 0;
    *(undefined8 *)(param_6 + 0x48) = 0;
    *(undefined8 *)(param_6 + 0x80) = 0;
    *(undefined8 *)(param_6 + 0x78) = 0;
    FUN_100235f2c(&local_a0);
    _swift_willThrow();
  }
  return ppppuVar15;
}

