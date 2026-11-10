// rea decompile_all
// name: FUN_10013d26c
// address: 0x10013d26c
// body: available
// range: 0x10013d26c-0x10013dc3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013dc38 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x00010013d77c) */
/* WARNING: Removing unreachable block (ram,0x00010013dab8) */

void FUN_10013d26c(char *param_1,void *param_2,code *param_3,undefined8 param_4)

{
  byte bVar1;
  undefined *puVar2;
  Encoding EVar3;
  void *pvVar4;
  URL UVar5;
  NSURL *pNVar6;
  NSDictionary *pNVar7;
  ID IVar8;
  URL UVar9;
  URL to;
  char *pcVar10;
  char *pcVar11;
  Encoding EVar12;
  _StringGuts _Var13;
  char *pcVar14;
  char **ppcVar15;
  long extraout_x8;
  undefined *puVar17;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar18;
  long lVar19;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long lVar20;
  code *pcVar21;
  long lVar22;
  long lVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String separator;
  String SVar31;
  char *local_110;
  char *local_108;
  char *local_100;
  undefined *local_f8;
  Encoding local_f0;
  URL local_e8;
  long local_e0;
  undefined8 local_d8;
  code *pcStack_d0;
  Encoding local_c8;
  URL local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined *puStack_a8;
  void *local_a0;
  long local_98;
  char *local_90 [2];
  char *local_80;
  void *local_78;
  long local_70;
  void *pvVar16;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_d8 = param_4;
  pcStack_d0 = param_3;
  local_a0 = param_2;
  puStack_a8 = (undefined *)Encoding::_typeMetadataAccessor();
  local_b0 = *(long *)(puStack_a8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b0 + 0x40));
  puVar17 = (undefined *)((long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_f0.unknown = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar17 = puVar17 + -extraout_x12;
  puVar18 = &DAT_100765be0;
  local_c8.unknown = puVar17;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar18 + -8) + 0x40));
  lVar22 = (long)puVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar22 - extraout_x12_00;
  UVar5 = Foundation::URL::typeMetadataAccessor();
  lVar23 = *(long *)(UVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  puVar18 = (undefined *)(lVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_e8.unknown = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = puVar18 + -extraout_x12_01;
  local_c0.unknown = puVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)puVar18 - extraout_x12_02;
  local_e0 = lVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar18 = (undefined *)(lVar19 - extraout_x12_03);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  _NSTemporaryDirectory();
  SVar24 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar4 = local_a0;
  local_98 = (long)puVar18 - extraout_x12_04;
  Foundation::URL::_init();
  _swift_bridgeObjectRelease(SVar24.bridgeObject);
  Foundation::URL::_init();
  lVar19 = lVar20;
  UVar9 = UVar5;
  (**(code **)(lVar23 + 0x30))(lVar20,1);
  if ((int)lVar19 == 1) {
    FUN_100009a38(lVar20,&DAT_100765be0);
LAB_10013d70c:
    to.unknown = local_c0.unknown;
    SVar25.bridgeObject = (void *)0xef7478742e747865;
    SVar25.str = (char *)0x745f646572616873;
    UVar9 = Foundation::URL::appendingPathComponent(SVar25,UVar9);
    EVar3.unknown = local_c8.unknown;
    local_78 = pvVar4;
    local_80 = param_1;
    Encoding::_get_utf8((Encoding)UVar9.unknown);
    FUN_100009414();
    (extension_Foundation)::Swift::StringProtocol::_write(to,true,EVar3);
    (**(code **)(local_b0 + 8))(EVar3.unknown,puStack_a8);
    puVar18 = &DAT_100768eb0;
    FUN_1000025c4();
    bVar1 = *(byte *)(lVar23 + 0x50);
    _swift_allocObject();
    *(undefined8 *)(puVar18 + 0x18) = 2;
    *(undefined8 *)(puVar18 + 0x10) = 1;
    (**(code **)(lVar23 + 0x10))
              (puVar18 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),to.unknown,
               UVar5.unknown);
    (*pcStack_d0)(puVar18);
    _swift_bridgeObjectRelease(puVar18);
    pcVar21 = *(code **)(lVar23 + 8);
  }
  else {
    (**(code **)(lVar23 + 0x20))(puVar18,lVar20,UVar5.unknown);
    UVar9.unknown =
         (undefined *)NSWorkspace::sharedWorkspace(&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    pNVar6 = Foundation::URL::_bridgeToObjectiveC(UVar9);
    UVar9.unknown =
         (undefined *)
         NSWorkspace::URLForApplicationToOpenURL_
                   ((ID)UVar9.unknown,"URLForApplicationToOpenURL:",pNVar6);
    if (UVar9.unknown == (undefined *)0x0) {
      UVar9.unknown = (undefined *)0x1;
      (**(code **)(lVar23 + 0x38))(lVar22,1,1,UVar5.unknown);
      FUN_100009a38(lVar22,&DAT_100765be0);
      (**(code **)(lVar23 + 8))(puVar18,UVar5.unknown);
      goto LAB_10013d70c;
    }
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar9);
    UVar9.unknown = (undefined *)0x1;
    (**(code **)(lVar23 + 0x38))(lVar22,0,1,UVar5.unknown);
    FUN_100009a38(lVar22,&DAT_100765be0);
    lVar19 = local_e0;
    SVar24.bridgeObject = (void *)0x80000001005a7820;
    SVar24.str = (char *)0xd000000000000011;
    Foundation::URL::appendingPathComponent(SVar24,UVar9);
    puVar17 = &DAT_100768eb8;
    FUN_1000025c4();
    _swift_allocObject();
    uStack_b8 = 2;
    local_c0.unknown = (undefined *)0x1;
    *(undefined8 *)(puVar17 + 0x18) = 2;
    *(undefined8 *)(puVar17 + 0x10) = 1;
    puVar2 = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined8 *)(puVar17 + 0x20) = 0x4c5255;
    *(undefined8 *)(puVar17 + 0x28) = 0xe300000000000000;
    *(undefined **)(puVar17 + 0x58) = puVar2;
    *(undefined **)(puVar17 + 0x38) = puVar2;
    *(char **)(puVar17 + 0x40) = param_1;
    *(void **)(puVar17 + 0x48) = pvVar4;
    pNVar7 = (NSDictionary *)0x0;
    FUN_10000f128(0,&DAT_100762a60,&PTR__OBJC_CLASS___NSDictionary_1007469f8);
    _swift_bridgeObjectRetain(pvVar4);
    UVar9.unknown = (extension_Foundation)::__C::NSDictionary::___allocating_init(pNVar7);
    pNVar6 = Foundation::URL::_bridgeToObjectiveC(UVar9);
    local_80 = (char *)0x0;
    ppcVar15 = &local_80;
    IVar8 = _objc_msgSend((ID)UVar9.unknown,"writeToURL:error:",pNVar6);
    if ((int)IVar8 != 0) {
      puVar17 = &DAT_100768eb0;
      FUN_1000025c4();
      bVar1 = *(byte *)(lVar23 + 0x50);
      _swift_allocObject();
      *(undefined8 *)(puVar17 + 0x18) = uStack_b8;
      *(undefined **)(puVar17 + 0x10) = local_c0.unknown;
      (**(code **)(lVar23 + 0x10))
                (puVar17 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),lVar19,
                 UVar5.unknown);
      (*pcStack_d0)(puVar17);
      _swift_bridgeObjectRelease(puVar17);
      pcVar21 = *(code **)(lVar23 + 8);
      (*pcVar21)(lVar19,UVar5.unknown);
      (*pcVar21)(puVar18,UVar5.unknown);
      goto LAB_10013d8dc;
    }
    pcVar10 = local_80;
    local_f8 = UVar5.unknown;
    local_c8.unknown = puVar18;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar11 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var13.unknown = (undefined *)0x40;
    pcVar14 = (char *)0x7;
    local_110 = pcVar11;
    local_108 = param_1;
    _swift_allocObject();
    *(undefined8 *)(pcVar11 + 0x18) = uStack_b8;
    *(undefined **)(pcVar11 + 0x10) = local_c0.unknown;
    local_80 = (char *)0x0;
    local_78 = (void *)0xe000000000000000;
    Swift::_StringGuts::grow(0x1f,_Var13);
    SVar26.bridgeObject = (void *)0x80000001005a7840;
    SVar26.str = (char *)0xd00000000000001d;
    SVar30.bridgeObject = ppcVar15;
    SVar30.str = pcVar14;
    Swift::String::append(SVar26,SVar30);
    puVar18 = &DAT_10075ee38;
    local_100 = pcVar10;
    local_90[0] = pcVar10;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (local_90,&local_80,puVar18,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar11 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(char **)(pcVar11 + 0x20) = local_80;
    *(void **)(pcVar11 + 0x28) = local_78;
    SVar27.bridgeObject = (void *)0x20;
    SVar27.str = pcVar11;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    pvVar16 = (void *)0xa;
    UVar5.unknown = (undefined *)0xe100000000000000;
    Swift::_print(SVar27,separator);
    _swift_bridgeObjectRelease(pcVar11);
    UVar9.unknown = local_e8.unknown;
    SVar28.bridgeObject = (void *)0xe300000000000000;
    SVar28.str = (char *)0x6c7275;
    _Var13.unknown = (undefined *)0xe300000000000000;
    Foundation::URL::appendingPathExtension(SVar28,UVar5);
    local_80 = (char *)0x0;
    local_78 = (void *)0xe000000000000000;
    Swift::_StringGuts::grow(0x19,_Var13);
    _swift_bridgeObjectRelease(local_78);
    local_80 = (char *)0xd000000000000017;
    local_78 = (void *)0x80000001005a7860;
    SVar29.bridgeObject = pvVar4;
    SVar29.str = local_108;
    SVar31.bridgeObject = pvVar16;
    SVar31.str = UVar5.unknown;
    EVar12.unknown = local_108;
    Swift::String::append(SVar29,SVar31);
    pvVar4 = local_78;
    EVar3.unknown = local_f0.unknown;
    Encoding::_get_utf8(EVar12);
    FUN_100009414();
    (extension_Foundation)::Swift::StringProtocol::_write(UVar9,true,EVar3);
    (**(code **)(local_b0 + 8))(EVar3.unknown,puStack_a8);
    _swift_bridgeObjectRelease(pvVar4);
    puVar18 = &DAT_100768eb0;
    FUN_1000025c4();
    bVar1 = *(byte *)(lVar23 + 0x50);
    _swift_allocObject();
    UVar5.unknown = local_f8;
    *(undefined8 *)(puVar18 + 0x18) = uStack_b8;
    *(undefined **)(puVar18 + 0x10) = local_c0.unknown;
    (**(code **)(lVar23 + 0x10))
              (puVar18 + ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),UVar9.unknown,
               local_f8);
    (*pcStack_d0)(puVar18);
    _swift_bridgeObjectRelease(puVar18);
    _swift_errorRelease(local_100);
    pcVar21 = *(code **)(lVar23 + 8);
    (*pcVar21)(UVar9.unknown,UVar5.unknown);
    (*pcVar21)(lVar19,UVar5.unknown);
    to.unknown = local_c8.unknown;
  }
  (*pcVar21)(to.unknown,UVar5.unknown);
LAB_10013d8dc:
  (*pcVar21)(local_98,UVar5.unknown);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

