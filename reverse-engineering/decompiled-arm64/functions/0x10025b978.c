// rea decompile_all
// name: FUN_10025b978
// address: 0x10025b978
// body: available
// range: 0x10025b978-0x10025be4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10025b978(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
             undefined8 param_5)

{
  long lVar1;
  NSDataBase64DecodingOptions NVar2;
  undefined8 uVar3;
  bool bVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  NSDataBase64DecodingOptions *pNVar11;
  undefined *puVar12;
  NSDataBase64DecodingOptions NVar13;
  undefined *puVar14;
  _StringGuts _Var15;
  char *pcVar16;
  long lVar17;
  code *pcVar18;
  undefined8 uVar19;
  long unaff_x21;
  Character CVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  undefined1 auStack_f0 [16];
  undefined8 *local_e0;
  undefined8 *local_c8;
  NSDataBase64DecodingOptions local_b8;
  undefined *puStack_b0;
  undefined *local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_58;
  
  FUN_10026c904(param_3,param_5);
  bVar4 = Swift::_stringCompareWithSmolCheck
                    ((_StringGuts)0x2e,(_StringGuts)0xe100000000000000,(_StringComparisonResult)0xd)
  ;
  if (bVar4) {
    uVar5 = 10;
  }
  else {
    CVar20.bridgeObject = (void *)0xe100000000000000;
    CVar20.str = (char *)0x2e;
    bVar4 = Swift::Character::get__isSingleScalar(CVar20);
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be38);
      (*pcVar18)();
    }
    uVar5 = 0;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar5 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be4c);
      (*pcVar18)();
    }
    if ((uVar5 & 0xffffff80) != 0) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be3c);
      (*pcVar18)();
    }
    uVar5 = 0x2e;
    FUN_10025c5e4(0x2e,0xe100000000000000);
    if ((uVar5 >> 0x20 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be50);
      (*pcVar18)();
    }
    if ((uVar5 & 0xffffff00) != 0) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be40);
      (*pcVar18)();
    }
  }
  local_90 = CONCAT71(local_90._1_7_,(char)uVar5);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e0 = &local_90;
  _swift_bridgeObjectRetain(param_3);
  puVar6 = (undefined1 *)0x7fffffffffffffff;
  FUN_10026b654(0x7fffffffffffffff,0,FUN_10025ccb8,auStack_f0,param_3);
  _swift_bridgeObjectRelease(param_3);
  if (*(long *)(puVar6 + 0x10) == 3) {
    (**(code **)(param_4 + 8))(&local_90,param_2,param_4);
    puVar7 = &local_90;
    FUN_10003655c(puVar7,local_78);
    if (*(long *)(puVar6 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be44);
      (*pcVar18)();
    }
    uVar19 = *(undefined8 *)(puVar6 + 0x20);
    lVar1 = *(long *)(puVar6 + 0x28);
    lVar17 = *(long *)(puVar6 + 0x30);
    uVar5 = *(ulong *)(puVar6 + 0x38);
    _swift_unknownObjectRetain(uVar19);
    _swift_bridgeObjectRelease(puVar6);
    if (SBORROW8(uVar5 >> 1,lVar17)) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x10025be48);
      (*pcVar18)();
    }
    puVar8 = (undefined *)(lVar1 + lVar17);
    local_c8 = puVar7;
    thunk_FUN_10026ca0c(puVar8,(uVar5 >> 1) - lVar17);
    puVar9 = &DAT_100770158;
    FUN_1001be828();
    puVar10 = puVar9;
    local_a0 = puVar9;
    FUN_10023d974();
    pNVar11 = &local_b8;
    local_b8.unknown = puVar8;
    local_98 = puVar10;
    FUN_10003655c(pNVar11,puVar9);
    puVar12 = pNVar11->unknown + 0x20;
    lVar17 = *(long *)(pNVar11->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar8);
    puVar14 = puVar12 + lVar17;
    FUN_100243398();
    FUN_100009f08(&local_b8);
    _swift_release(puVar8);
    local_b8.unknown = puVar12;
    puStack_b0 = puVar14;
    FUN_10026aed8();
    puVar12 = puStack_b0;
    NVar2.unknown = local_b8.unknown;
    NVar13.unknown = local_b8.unknown;
    puVar8 = puStack_b0;
    Foundation::Data::_init(local_b8);
    FUN_1000863a4(NVar2.unknown,puVar12);
    puVar12 = PTR___swiftEmptyArrayStorage_1007028e8;
    if ((ulong)puVar8 >> 0x3c < 0xf) {
      puVar12 = NVar13.unknown;
      FUN_100242a50(NVar13.unknown,puVar8);
      FUN_1000b5038(NVar13.unknown,puVar8);
    }
    _swift_unknownObjectRelease(uVar19);
    pNVar11 = &local_b8;
    local_b8.unknown = puVar12;
    local_a0 = puVar9;
    local_98 = puVar10;
    FUN_10003655c(pNVar11,puVar9);
    puVar9 = pNVar11->unknown + 0x20;
    lVar17 = *(long *)(pNVar11->unknown + 0x10);
    _swift_bridgeObjectRetain(puVar12);
    _Var15.unknown = puVar9 + lVar17;
    FUN_100243398(puVar9);
    FUN_100009f08(&local_b8);
    _swift_bridgeObjectRelease(puVar12);
    pcVar18 = *(code **)(local_70 + 8);
    FUN_10025cb14();
    puVar8 = &DAT_10071e498;
    pcVar16 = _Var15.unknown;
    (*pcVar18)(&local_58,&DAT_10071e498,puVar9,_Var15.unknown,&DAT_10071e498,puVar12,local_78,
               local_70);
    if (unaff_x21 == 0) {
      FUN_1000863a4(puVar9);
      FUN_100009f08(&local_90);
      uVar19 = local_58;
    }
    else {
      FUN_1000863a4(puVar9);
      FUN_100009f08(&local_90);
      local_90 = 0;
      uStack_88 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x2f,_Var15);
      _swift_bridgeObjectRelease(uStack_88);
      local_90 = 0xd00000000000002c;
      uStack_88 = 0x80000001005aa110;
      _swift_errorRetain(unaff_x21);
      puVar9 = &DAT_10076f9a8;
      FUN_1001be828(&DAT_10076f9a8);
      SVar21 = Swift::String::_init(&local_b8,puVar9);
      SVar22.bridgeObject = puVar8;
      SVar22.str = pcVar16;
      Swift::String::append(SVar21,SVar22);
      _swift_bridgeObjectRelease(SVar21.bridgeObject);
      SVar21.bridgeObject = (void *)0xe100000000000000;
      SVar21.str = (char *)0x2e;
      puVar6 = (undefined1 *)0x2e;
      SVar23.bridgeObject = puVar8;
      SVar23.str = pcVar16;
      Swift::String::append(SVar21,SVar23);
      uVar3 = uStack_88;
      uVar19 = local_90;
      FUN_100235eec();
      _swift_allocError(&DAT_10071e1c0,puVar6,0,0);
      *(undefined8 *)(puVar6 + 0x58) = 0;
      *(undefined8 *)(puVar6 + 0x50) = 0;
      *(undefined8 *)(puVar6 + 0x68) = 0;
      *(undefined8 *)(puVar6 + 0x60) = 0;
      *(undefined8 *)(puVar6 + 0x70) = 0;
      local_70 = 0;
      uStack_88 = 0;
      local_90 = 0;
      local_78 = 0;
      uStack_80 = 0;
      *(undefined8 *)(puVar6 + 0x90) = 0;
      *(undefined8 *)(puVar6 + 0x88) = 0;
      *(undefined8 *)(puVar6 + 0x98) = 0;
      *puVar6 = 2;
      *(undefined8 *)(puVar6 + 8) = 0;
      *(undefined8 *)(puVar6 + 0x10) = 0;
      *(undefined8 *)(puVar6 + 0x18) = uVar19;
      *(undefined8 *)(puVar6 + 0x20) = uVar3;
      *(undefined8 *)(puVar6 + 0x30) = 0;
      *(undefined8 *)(puVar6 + 0x28) = 0;
      *(undefined8 *)(puVar6 + 0x40) = 0;
      *(undefined8 *)(puVar6 + 0x38) = 0;
      *(undefined8 *)(puVar6 + 0x48) = 0;
      *(undefined8 *)(puVar6 + 0x80) = 0;
      *(undefined8 *)(puVar6 + 0x78) = 0;
      FUN_100235f2c(&local_90);
      _swift_willThrow();
      _swift_errorRelease(unaff_x21);
    }
  }
  else {
    _swift_bridgeObjectRelease();
    uVar19 = 0x80000001005aa0f0;
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar6,0,0);
    *(undefined8 *)(puVar6 + 0x58) = 0;
    *(undefined8 *)(puVar6 + 0x50) = 0;
    *(undefined8 *)(puVar6 + 0x68) = 0;
    *(undefined8 *)(puVar6 + 0x60) = 0;
    *(undefined8 *)(puVar6 + 0x70) = 0;
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    *(undefined8 *)(puVar6 + 0x90) = 0;
    *(undefined8 *)(puVar6 + 0x88) = 0;
    *(undefined8 *)(puVar6 + 0x98) = 0;
    *puVar6 = 2;
    *(undefined8 *)(puVar6 + 8) = 0;
    *(undefined8 *)(puVar6 + 0x10) = 0;
    *(undefined8 *)(puVar6 + 0x18) = 0xd00000000000001b;
    *(undefined8 *)(puVar6 + 0x20) = 0x80000001005aa0f0;
    *(undefined8 *)(puVar6 + 0x30) = 0;
    *(undefined8 *)(puVar6 + 0x28) = 0;
    *(undefined8 *)(puVar6 + 0x40) = 0;
    *(undefined8 *)(puVar6 + 0x38) = 0;
    *(undefined8 *)(puVar6 + 0x48) = 0;
    *(undefined8 *)(puVar6 + 0x80) = 0;
    *(undefined8 *)(puVar6 + 0x78) = 0;
    FUN_100235f2c(&local_90);
    _swift_willThrow();
  }
  return uVar19;
}

