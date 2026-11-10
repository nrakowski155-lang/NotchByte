// rea decompile_all
// name: FUN_100435824
// address: 0x100435824
// body: available
// range: 0x100435824-0x100435c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100435824(undefined8 param_1,undefined8 *param_2,long *param_3,char *param_4,code *param_5,
                  undefined8 param_6,bool param_7)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  _StringGuts _Var5;
  code *pcVar6;
  char *pcVar7;
  code *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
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
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined1 auStack_160 [64];
  long local_120;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 uStack_88;
  undefined7 local_87;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  
  plVar1 = (long *)*param_2;
  _Var5.unknown._1_7_ = 0;
  _Var5.unknown._0_1_ = *(byte *)(param_2 + 1);
  if ((plVar1 == param_3) && ((uint)*(byte *)(param_2 + 1) == ((uint)param_4 & 0xff))) {
    uVar10 = *(ulong *)((long)param_2 + 0x31);
    uStack_7f = (undefined7)uVar10;
    uStack_78 = (undefined1)(uVar10 >> 0x38);
    uStack_80 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x29) >> 0x38);
    uStack_98 = param_2[3];
    uVar9 = param_2[2];
    uStack_90 = param_2[4];
    uStack_88 = (undefined1)param_2[5];
    local_87 = (undefined7)((ulong)param_2[5] >> 8);
    local_a0 = uVar9;
    if ((uVar10 & 0x100000000000000) == 0) {
      pcVar7 = param_4;
      pcVar8 = param_5;
      FUN_10042f644(&local_1c0);
      if (local_180 == 0) {
        pcVar6 = _swift_unknownObjectRetain;
        FUN_10026acb8(&local_a0,_swift_unknownObjectRetain);
        FUN_10026acb8(&local_a0);
      }
      else {
        uStack_f8 = uStack_1b8;
        local_100 = local_1c0;
        uStack_e8 = uStack_1a8;
        uStack_f0 = uStack_1b0;
        uStack_d8 = uStack_198;
        local_e0 = local_1a0;
        uStack_c8 = uStack_188;
        uStack_d0 = uStack_190;
        uStack_b0 = uStack_170;
        local_b8 = local_178;
        local_c0 = local_180;
        local_a8 = local_168;
        FUN_10042f644(auStack_160);
        pcVar6 = _swift_unknownObjectRetain;
        FUN_10026acb8(&local_a0,_swift_unknownObjectRetain);
        FUN_10026acb8(&local_a0);
        FUN_100266ef4(auStack_160);
        if (local_120 == 0) {
          (*param_5)(param_1,&local_100);
          _swift_unknownObjectRelease(uVar9);
          FUN_100266ef4(&local_1c0);
          FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
          return;
        }
        FUN_100266ef4(&local_1c0);
      }
      Swift::_StringGuts::grow(0x38,(_StringGuts)pcVar6);
      SVar13.bridgeObject = (void *)0x80000001005beb50;
      SVar13.str = (char *)0xd00000000000002f;
      SVar21.bridgeObject = pcVar8;
      SVar21.str = pcVar7;
      Swift::String::append(SVar13,SVar21);
      FUN_10043b280();
      SVar15.bridgeObject = param_4;
      SVar15.str = (char *)param_3;
      SVar22.bridgeObject = pcVar8;
      SVar22.str = pcVar7;
      Swift::String::append(SVar15,SVar22);
      _swift_bridgeObjectRelease(param_4);
      SVar16.bridgeObject = &DAT_e500000000000000;
      SVar16.str = (char *)0x20726f6620;
      SVar23.bridgeObject = pcVar8;
      SVar23.str = pcVar7;
      Swift::String::append(SVar16,SVar23);
      SVar13 = Swift::__typeName(param_7);
      SVar24.bridgeObject = pcVar8;
      SVar24.str = pcVar7;
      Swift::String::append(SVar13,SVar24);
      _swift_bridgeObjectRelease(SVar13.bridgeObject);
      uVar3 = 0;
      puVar4 = (undefined8 *)0xe000000000000000;
      FUN_100457f58(0,0xe000000000000000,0xd000000000000013,0x80000001005beaf0,0x1e6);
      _swift_bridgeObjectRelease();
      FUN_100431cf4();
      _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
      *puVar4 = uVar3;
      _swift_willThrow();
      FUN_10026acb8(&local_a0,_swift_unknownObjectRelease);
      _swift_unknownObjectRelease(uVar9);
      return;
    }
    pcVar7 = param_4;
    Swift::_StringGuts::grow(0x23,_Var5);
    _swift_bridgeObjectRelease(0xe000000000000000);
    FUN_10043b280();
    SVar11.bridgeObject = param_4;
    SVar11.str = (char *)param_3;
    SVar17.bridgeObject = param_5;
    SVar17.str = pcVar7;
    Swift::String::append(SVar11,SVar17);
    _swift_bridgeObjectRelease(param_4);
    SVar12.bridgeObject = &DAT_e500000000000000;
    SVar12.str = (char *)0x20726f6620;
    SVar18.bridgeObject = param_5;
    SVar18.str = pcVar7;
    Swift::String::append(SVar12,SVar18);
    SVar13 = Swift::__typeName(param_7);
    SVar19.bridgeObject = param_5;
    SVar19.str = pcVar7;
    Swift::String::append(SVar13,SVar19);
    _swift_bridgeObjectRelease(SVar13.bridgeObject);
    SVar14.bridgeObject = (void *)0xed00006576697469;
    SVar14.str = (char *)0x6d69727020736920;
    SVar20.bridgeObject = param_5;
    SVar20.str = pcVar7;
    Swift::String::append(SVar14,SVar20);
    plVar2 = (long *)0x746963696c707845;
    plVar1 = (long *)0xed00002067617420;
    FUN_100457f58(0x746963696c707845,0xed00002067617420,0xd000000000000013,0x80000001005beaf0,0x1e1)
    ;
    _swift_bridgeObjectRelease();
  }
  else {
    FUN_100457fcc(plVar1,_Var5.unknown,0xd000000000000013,0x80000001005beaf0,0x1dc);
    plVar2 = plVar1;
  }
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,plVar1,0,0);
  *plVar1 = (long)plVar2;
  _swift_willThrow();
  return;
}

