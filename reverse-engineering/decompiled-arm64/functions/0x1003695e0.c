// rea decompile_all
// name: FUN_1003695e0
// address: 0x1003695e0
// body: available
// range: 0x1003695e0-0x100369a3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003695e0(undefined8 *param_1,undefined8 *param_2,char *param_3,char *param_4,void *param_5
                  )

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  _StringGuts _Var7;
  void *pvVar8;
  char *pcVar9;
  undefined8 uVar10;
  long unaff_x21;
  String SVar11;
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
  undefined8 local_190;
  undefined8 uStack_188;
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
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  pcVar9 = (char *)*param_2;
  _Var7.unknown._1_7_ = 0;
  _Var7.unknown._0_1_ = *(byte *)(param_2 + 1);
  if ((pcVar9 == param_3) && ((uint)*(byte *)(param_2 + 1) == ((uint)param_4 & 0xff))) {
    if ((*(byte *)(param_2 + 7) & 1) == 0) {
      uVar3 = param_2[2];
      puVar1 = (undefined *)param_2[3];
      pcVar9 = (char *)param_2[4];
      pvVar2 = (void *)param_2[5];
      uVar10 = param_2[6];
      _Var7.unknown = puVar1;
      pcVar4 = pcVar9;
      pvVar8 = pvVar2;
      _swift_unknownObjectRetain(uVar3);
      _swift_unknownObjectRetain(uVar3);
      FUN_10042f644(&local_190);
      if (local_150 != 0) {
        uStack_c8 = uStack_188;
        local_d0 = local_190;
        uStack_b8 = uStack_178;
        uStack_c0 = uStack_180;
        uStack_a8 = uStack_168;
        local_b0 = local_170;
        uStack_98 = uStack_158;
        uStack_a0 = uStack_160;
        local_90 = local_150;
        uStack_80 = uStack_140;
        local_88 = local_148;
        local_78 = local_138;
        FUN_10042f644(auStack_130);
        FUN_100266ef4(auStack_130);
        if (local_f0 == 0) {
          FUN_100266380(&local_d0);
          puVar6 = &local_d0;
          FUN_10041e750();
          if (unaff_x21 != 0) {
            FUN_100266ef4(&local_190);
            _swift_unknownObjectRelease(uVar3);
            FUN_100266ef4(&local_190);
            _swift_unknownObjectRelease(uVar3,puVar1,pcVar9,pvVar2,uVar10,0);
            return;
          }
          _swift_unknownObjectRetain();
          FUN_100266ef4(&local_190);
          _swift_unknownObjectRelease(uVar3);
          FUN_100266ef4(&local_190);
          _swift_unknownObjectRelease(uVar3,puVar1,pcVar9,pvVar2,uVar10,0);
          *param_1 = puVar6;
          param_1[1] = _Var7.unknown;
          param_1[2] = pcVar4;
          param_1[3] = pvVar8;
          param_1[4] = 0;
          *(undefined1 *)(param_1 + 5) = 1;
          return;
        }
        FUN_100266ef4(&local_190);
      }
      Swift::_StringGuts::grow(0x38,_Var7);
      SVar15.bridgeObject = (void *)0x80000001005beb50;
      SVar15.str = (char *)0xd00000000000002f;
      SVar23.bridgeObject = pvVar8;
      SVar23.str = pcVar4;
      Swift::String::append(SVar15,SVar23);
      FUN_10043b280();
      SVar16.bridgeObject = param_4;
      SVar16.str = param_3;
      SVar24.bridgeObject = pvVar8;
      SVar24.str = pcVar4;
      Swift::String::append(SVar16,SVar24);
      _swift_bridgeObjectRelease(param_4);
      SVar17.bridgeObject = &DAT_e500000000000000;
      SVar17.str = (char *)0x20726f6620;
      SVar25.bridgeObject = pvVar8;
      SVar25.str = pcVar4;
      Swift::String::append(SVar17,SVar25);
      SVar18.bridgeObject = (void *)0x800000010066c930;
      SVar18.str = (char *)0xd000000000000013;
      SVar26.bridgeObject = pvVar8;
      SVar26.str = pcVar4;
      Swift::String::append(SVar18,SVar26);
      uVar5 = 0;
      puVar6 = (undefined8 *)0xe000000000000000;
      FUN_100457cbc(0,0xe000000000000000,0xd000000000000013,0x80000001005aa230,0x211);
      _swift_bridgeObjectRelease();
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
      *puVar6 = uVar5;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar3,puVar1,pcVar9,pvVar2,uVar10,0);
      _swift_unknownObjectRelease(uVar3);
      return;
    }
    pcVar9 = param_4;
    Swift::_StringGuts::grow(0x23,_Var7);
    _swift_bridgeObjectRelease(0xe000000000000000);
    FUN_10043b280();
    SVar11.bridgeObject = param_4;
    SVar11.str = param_3;
    SVar19.bridgeObject = param_5;
    SVar19.str = pcVar9;
    Swift::String::append(SVar11,SVar19);
    _swift_bridgeObjectRelease(param_4);
    SVar12.bridgeObject = &DAT_e500000000000000;
    SVar12.str = (char *)0x20726f6620;
    SVar20.bridgeObject = param_5;
    SVar20.str = pcVar9;
    Swift::String::append(SVar12,SVar20);
    SVar13.bridgeObject = (void *)0x800000010066c930;
    SVar13.str = (char *)0xd000000000000013;
    SVar21.bridgeObject = param_5;
    SVar21.str = pcVar9;
    Swift::String::append(SVar13,SVar21);
    SVar14.bridgeObject = (void *)0xed00006576697469;
    SVar14.str = (char *)0x6d69727020736920;
    SVar22.bridgeObject = param_5;
    SVar22.str = pcVar9;
    Swift::String::append(SVar14,SVar22);
    uVar3 = 0x746963696c707845;
    puVar6 = (undefined8 *)0xed00002067617420;
    FUN_100457cbc(0x746963696c707845,0xed00002067617420,0xd000000000000013,0x80000001005aa230,0x20c)
    ;
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
    *puVar6 = uVar3;
  }
  else {
    thunk_FUN_100457fcc(pcVar9,_Var7.unknown,0xd000000000000013,0x80000001005aa230,0x207);
    pcVar4 = pcVar9;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,pcVar4,0,0);
    *(char **)pcVar4 = pcVar9;
  }
  _swift_willThrow();
  return;
}

