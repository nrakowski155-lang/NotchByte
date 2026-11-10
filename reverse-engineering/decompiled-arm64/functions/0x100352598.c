// rea decompile_all
// name: FUN_100352598
// address: 0x100352598
// body: available
// range: 0x100352598-0x1003529d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_100352598(undefined8 *param_1,long *param_2,char *param_3,void *param_4)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  char *pcVar7;
  _StringGuts _Var8;
  char *pcVar9;
  void *pvVar10;
  undefined8 uVar11;
  char *unaff_x26;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  char *local_1c8;
  undefined8 *puStack_1c0;
  undefined8 local_1b8;
  undefined8 *local_1b0;
  char *local_1a8;
  void *pvStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  ulong uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined1 auStack_130 [64];
  long local_f0;
  undefined8 local_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  plVar3 = (long *)*param_1;
  _Var8.unknown._1_7_ = 0;
  _Var8.unknown._0_1_ = *(byte *)(param_1 + 1);
  if ((plVar3 == param_2) &&
     (unaff_x26 = param_3, (uint)*(byte *)(param_1 + 1) == ((uint)param_3 & 0xff))) {
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      uVar4 = param_1[2];
      puVar1 = (undefined *)param_1[3];
      pcVar9 = (char *)param_1[4];
      pvVar2 = (void *)param_1[5];
      uVar11 = param_1[6];
      _Var8.unknown = puVar1;
      pcVar7 = pcVar9;
      pvVar10 = pvVar2;
      local_1b8 = uVar4;
      local_1b0 = (undefined8 *)puVar1;
      local_1a8 = pcVar9;
      pvStack_1a0 = pvVar2;
      local_198 = uVar11;
      _swift_unknownObjectRetain(uVar4);
      _swift_unknownObjectRetain(uVar4);
      FUN_10042f644(&local_190);
      if (local_150 != 0) {
        uStack_c8 = uStack_188;
        local_d0 = local_190;
        uStack_b8 = uStack_178;
        uStack_c0 = uStack_180;
        uStack_a8 = uStack_168;
        local_b0 = local_170;
        local_98 = uStack_158;
        uStack_a0 = uStack_160;
        local_90 = local_150;
        uStack_80 = uStack_140;
        local_88 = local_148;
        local_78 = local_138;
        FUN_10042f644(auStack_130);
        FUN_100266ef4(auStack_130);
        if (local_f0 == 0) {
          FUN_100266380(&local_d0);
          pcVar7 = (char *)0x0;
          FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
          local_1c8 = pcVar7;
          FUN_10041d114(local_d0,uStack_c8 & 0xff,((byte)local_98 ^ 0xff) & 1,&local_1c8,&local_d0);
          FUN_100266ef4(&local_190);
          pcVar7 = local_1c8;
          _swift_unknownObjectRelease(local_1b8);
          FUN_100266ef4(&local_190);
          _swift_unknownObjectRelease(uVar4,puVar1,pcVar9,pvVar2,uVar11,0);
          return pcVar7;
        }
        FUN_100266ef4(&local_190);
      }
      local_1c8 = (char *)0x0;
      puStack_1c0 = (undefined8 *)0xe000000000000000;
      Swift::_StringGuts::grow(0x38,_Var8);
      SVar16.bridgeObject = (void *)0x80000001005beb50;
      SVar16.str = (char *)0xd00000000000002f;
      SVar24.bridgeObject = pvVar10;
      SVar24.str = pcVar7;
      Swift::String::append(SVar16,SVar24);
      FUN_10043b280();
      SVar17.bridgeObject = param_3;
      SVar17.str = (char *)param_2;
      SVar25.bridgeObject = pvVar10;
      SVar25.str = pcVar7;
      Swift::String::append(SVar17,SVar25);
      _swift_bridgeObjectRelease(param_3);
      SVar18.bridgeObject = &DAT_e500000000000000;
      SVar18.str = (char *)0x20726f6620;
      SVar26.bridgeObject = pvVar10;
      SVar26.str = pcVar7;
      Swift::String::append(SVar18,SVar26);
      SVar19.bridgeObject = (void *)0xe700000000000000;
      SVar19.str = (char *)0x796e41314e5341;
      SVar27.bridgeObject = pvVar10;
      SVar27.str = pcVar7;
      Swift::String::append(SVar19,SVar27);
      puVar6 = puStack_1c0;
      pcVar7 = local_1c8;
      FUN_100457cbc(local_1c8,puStack_1c0,0xd000000000000013,0x80000001005aa230,0x211);
      _swift_bridgeObjectRelease();
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
      *puVar6 = pcVar7;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar4,puVar1,pcVar9,pvVar2,uVar11,0);
      _swift_unknownObjectRelease(local_1b8);
      return pcVar7;
    }
    local_1b8 = 0;
    local_1b0 = (undefined8 *)0xe000000000000000;
    pcVar9 = param_3;
    Swift::_StringGuts::grow(0x23,_Var8);
    _swift_bridgeObjectRelease(local_1b0);
    local_1b8 = 0x746963696c707845;
    local_1b0 = (undefined8 *)0xed00002067617420;
    FUN_10043b280();
    SVar12.bridgeObject = param_3;
    SVar12.str = (char *)param_2;
    SVar20.bridgeObject = param_4;
    SVar20.str = pcVar9;
    Swift::String::append(SVar12,SVar20);
    _swift_bridgeObjectRelease(param_3);
    SVar13.bridgeObject = &DAT_e500000000000000;
    SVar13.str = (char *)0x20726f6620;
    SVar21.bridgeObject = param_4;
    SVar21.str = pcVar9;
    Swift::String::append(SVar13,SVar21);
    SVar14.bridgeObject = (void *)0xe700000000000000;
    SVar14.str = (char *)0x796e41314e5341;
    SVar22.bridgeObject = param_4;
    SVar22.str = pcVar9;
    Swift::String::append(SVar14,SVar22);
    SVar15.bridgeObject = (void *)0xed00006576697469;
    SVar15.str = (char *)0x6d69727020736920;
    SVar23.bridgeObject = param_4;
    SVar23.str = pcVar9;
    Swift::String::append(SVar15,SVar23);
    puVar6 = local_1b0;
    uVar4 = local_1b8;
    FUN_100457cbc(local_1b8,local_1b0,0xd000000000000013,0x80000001005aa230,0x20c);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
    *puVar6 = uVar4;
  }
  else {
    thunk_FUN_100457fcc(plVar3,_Var8.unknown,0xd000000000000013,0x80000001005aa230,0x207);
    plVar5 = plVar3;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
    *plVar5 = (long)plVar3;
  }
  _swift_willThrow();
  return unaff_x26;
}

