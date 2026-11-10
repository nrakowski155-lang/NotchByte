// rea decompile_all
// name: FUN_10008c9f0
// address: 0x10008c9f0
// body: available
// range: 0x10008c9f0-0x10008d31f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10008d31c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x00010008ce40) */

void FUN_10008c9f0(undefined8 param_1)

{
  UTF16View UVar1;
  URL UVar2;
  ID self;
  URL UVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSString *pNVar6;
  ID IVar7;
  NSURL *pNVar8;
  char *pcVar9;
  ID IVar10;
  UTF16View UVar11;
  __int64 _Var12;
  _StringGuts _Var13;
  char *pcVar14;
  undefined **ppuVar15;
  void *pvVar16;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar17;
  long lVar18;
  undefined *puVar19;
  long lVar20;
  undefined *puVar21;
  long lVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  String separator;
  String SVar33;
  String separator_00;
  String SVar34;
  String separator_01;
  String SVar35;
  String separator_02;
  String SVar36;
  String SVar37;
  String SVar38;
  String separator_03;
  long local_e0;
  undefined *puStack_d8;
  ID local_d0;
  undefined8 local_c8;
  char *local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  code *local_a0;
  long local_98;
  ID local_90;
  undefined *local_88;
  undefined *local_80;
  undefined8 local_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar21 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  puVar5 = (undefined *)((long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar18 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  puVar21 = puVar5 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar19 = puVar21 + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = (long)puVar19 - extraout_x12_00;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  UVar3.unknown = (undefined *)NSFileManager::temporaryDirectory(self,"temporaryDirectory");
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar3);
  FUN_10008d320(param_1,puVar5);
  pcVar17 = *(code **)(lVar18 + 0x30);
  puVar4 = puVar5;
  UVar3 = UVar2;
  (*pcVar17)(puVar5,1);
  if ((int)puVar4 == 1) {
    SVar23.bridgeObject = (void *)0xed0000706d65546b;
    SVar23.str = (char *)0x6f6f4e6863746f4e;
    Foundation::URL::appendingPathComponent(SVar23,UVar3);
    UVar3.unknown = puVar5;
    (*pcVar17)(puVar5,1,UVar2.unknown);
    if ((int)UVar3.unknown != 1) {
      FUN_10008d368();
      UVar3.unknown = puVar5;
    }
  }
  else {
    UVar3.unknown = puVar19;
    (**(code **)(lVar18 + 0x20))(puVar19,puVar5,UVar2.unknown);
  }
  SVar23 = Foundation::URL::get_path(UVar3);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar23.bridgeObject);
  IVar7 = NSFileManager::fileExistsAtPath_(self,"fileExistsAtPath:",pNVar6);
  UVar3.unknown = (undefined *)0x0;
  if ((IVar7 & 1) != 0) {
    pNVar8 = Foundation::URL::_bridgeToObjectiveC((URL)0x0);
    local_80 = (undefined *)0x0;
    ppuVar15 = &local_80;
    IVar7 = NSFileManager::removeItemAtURL_error_(self,"removeItemAtURL:error:",pNVar8);
    if ((int)IVar7 == 0) {
      UVar3.unknown = local_80;
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      pcVar9 = &DAT_10075ea10;
      FUN_1000025c4();
      _Var13.unknown = (undefined *)0x40;
      pcVar14 = (char *)0x7;
      _swift_allocObject();
      pcVar9[0x18] = '\x02';
      pcVar9[0x19] = '\0';
      pcVar9[0x1a] = '\0';
      pcVar9[0x1b] = '\0';
      pcVar9[0x1c] = '\0';
      pcVar9[0x1d] = '\0';
      pcVar9[0x1e] = '\0';
      pcVar9[0x1f] = '\0';
      pcVar9[0x10] = '\x01';
      pcVar9[0x11] = '\0';
      pcVar9[0x12] = '\0';
      pcVar9[0x13] = '\0';
      pcVar9[0x14] = '\0';
      pcVar9[0x15] = '\0';
      pcVar9[0x16] = '\0';
      pcVar9[0x17] = '\0';
      local_80 = (undefined *)0x0;
      local_78 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x2f,_Var13);
      SVar25.bridgeObject = (void *)0x80000001005a4690;
      SVar25.str = (char *)0xd00000000000002d;
      SVar33.bridgeObject = ppuVar15;
      SVar33.str = pcVar14;
      Swift::String::append(SVar25,SVar33);
      puVar4 = &DAT_10075ee38;
      local_88 = UVar3.unknown;
      FUN_1000025c4(&DAT_10075ee38);
      Swift::__print_unlocked
                (&local_88,&local_80,puVar4,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
      *(undefined **)(pcVar9 + 0x20) = local_80;
      *(undefined8 *)(pcVar9 + 0x28) = local_78;
      SVar26.bridgeObject = (void *)0x20;
      SVar26.str = pcVar9;
      separator_00.bridgeObject = (void *)0xa;
      separator_00.str = (char *)0xe100000000000000;
      Swift::_print(SVar26,separator_00);
      _swift_bridgeObjectRelease(pcVar9);
      _swift_errorRelease();
    }
    else {
      UVar3.unknown = &DAT_10075ea10;
      FUN_1000025c4();
      _swift_allocObject();
      UVar3.unknown[0x18] = '\x02';
      UVar3.unknown[0x19] = '\0';
      UVar3.unknown[0x1a] = '\0';
      UVar3.unknown[0x1b] = '\0';
      UVar3.unknown[0x1c] = '\0';
      UVar3.unknown[0x1d] = '\0';
      UVar3.unknown[0x1e] = '\0';
      UVar3.unknown[0x1f] = '\0';
      UVar3.unknown[0x10] = '\x01';
      UVar3.unknown[0x11] = '\0';
      UVar3.unknown[0x12] = '\0';
      UVar3.unknown[0x13] = '\0';
      UVar3.unknown[0x14] = '\0';
      UVar3.unknown[0x15] = '\0';
      UVar3.unknown[0x16] = '\0';
      UVar3.unknown[0x17] = '\0';
      *(undefined **)(UVar3.unknown + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
      UVar3.unknown[0x20] = '1';
      UVar3.unknown[0x21] = '\0';
      UVar3.unknown[0x22] = '\0';
      UVar3.unknown[0x23] = '\0';
      UVar3.unknown[0x24] = '\0';
      UVar3.unknown[0x25] = '\0';
      UVar3.unknown[0x26] = '\0';
      UVar3.unknown[0x27] = -0x30;
      UVar3.unknown[0x28] = -0x40;
      UVar3.unknown[0x29] = 'F';
      UVar3.unknown[0x2a] = 'Z';
      UVar3.unknown[0x2b] = '\0';
      UVar3.unknown[0x2c] = '\x01';
      UVar3.unknown[0x2d] = '\0';
      UVar3.unknown[0x2e] = '\0';
      UVar3.unknown[0x2f] = -0x80;
      SVar24.bridgeObject = (void *)0x20;
      SVar24.str = UVar3.unknown;
      separator.bridgeObject = (void *)0xa;
      separator.str = (char *)0xe100000000000000;
      Swift::_print(SVar24,separator);
      _swift_bridgeObjectRelease();
    }
  }
  pNVar8 = Foundation::URL::_bridgeToObjectiveC(UVar3);
  local_80 = (undefined *)0x0;
  pvVar16 = (void *)0x0;
  IVar7 = NSFileManager::contentsOfDirectoryAtURL_includingPropertiesForKeys_options_error_
                    (self,"contentsOfDirectoryAtURL:includingPropertiesForKeys:options:error:",
                     pNVar8,0,0,&local_80);
  if (IVar7 == 0) {
    puVar4 = local_80;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar9 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var13.unknown = (undefined *)0x40;
    pcVar14 = (char *)0x7;
    _swift_allocObject();
    pcVar9[0x18] = '\x02';
    pcVar9[0x19] = '\0';
    pcVar9[0x1a] = '\0';
    pcVar9[0x1b] = '\0';
    pcVar9[0x1c] = '\0';
    pcVar9[0x1d] = '\0';
    pcVar9[0x1e] = '\0';
    pcVar9[0x1f] = '\0';
    pcVar9[0x10] = '\x01';
    pcVar9[0x11] = '\0';
    pcVar9[0x12] = '\0';
    pcVar9[0x13] = '\0';
    pcVar9[0x14] = '\0';
    pcVar9[0x15] = '\0';
    pcVar9[0x16] = '\0';
    pcVar9[0x17] = '\0';
    local_80 = (undefined *)0x0;
    local_78 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x37,_Var13);
    SVar27.bridgeObject = (void *)0x80000001005a45d0;
    SVar27.str = (char *)0xd000000000000035;
    SVar34.bridgeObject = pvVar16;
    SVar34.str = pcVar14;
    Swift::String::append(SVar27,SVar34);
    puVar21 = &DAT_10075ee38;
    local_88 = puVar4;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_88,&local_80,puVar21,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined **)(pcVar9 + 0x20) = local_80;
    *(undefined8 *)(pcVar9 + 0x28) = local_78;
    SVar28.bridgeObject = (void *)0x20;
    SVar28.str = pcVar9;
    separator_01.bridgeObject = (void *)0xa;
    separator_01.str = (char *)0xe100000000000000;
    Swift::_print(SVar28,separator_01);
    _swift_bridgeObjectRelease(pcVar9);
    _swift_errorRelease(puVar4);
  }
  else {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    _objc_allocWithZone(&_OBJC_CLASS___NSRegularExpression);
    IVar10 = 0xd000000000000026;
    FUN_10008d3a8(0xd000000000000026,0x80000001005a4610,0);
    lVar20 = *(long *)(IVar7 + 0x10);
    local_e0 = lVar22;
    puStack_d8 = puVar19;
    local_d0 = IVar7;
    local_90 = IVar10;
    if (lVar20 != 0) {
      lVar22 = IVar7 + ((ulong)*(byte *)(lVar18 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar18 + 0x50) ^ 0xffffffffffffffff));
      local_98 = *(long *)(lVar18 + 0x48);
      local_a0 = *(code **)(lVar18 + 0x10);
      local_c8 = 0x80000001005a4670;
      local_c0 = "ory\\.[a-zA-Z0-9]{5,6}$";
      uStack_a8 = 2;
      local_b0 = 1;
      local_b8 = puVar21;
      do {
        UVar3.unknown = puVar21;
        (*local_a0)(puVar21,lVar22,UVar2.unknown);
        SVar23 = Foundation::URL::get_lastPathComponent(UVar3);
        pvVar16 = SVar23.bridgeObject;
        UVar11.unknown = SVar23.str;
        if (((ulong)pvVar16 >> 0x3c & 1) == 0) {
          UVar1.unknown = UVar11.unknown;
          if (((ulong)pvVar16 & 0x2000000000000000) != 0) {
            UVar1.unknown = (undefined *)((ulong)pvVar16 >> 0x38 & 0xf);
          }
          _Var12 = Swift::String::UTF16View::_nativeGetOffset
                             ((Index)((long)UVar1.unknown << 0x10 | 7),UVar11);
        }
        else {
          _Var12 = Swift::String::UTF16View::_foreignCount(UVar11);
        }
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        IVar7 = _objc_msgSend(local_90,"firstMatchInString:options:range:",pNVar6,0,0,_Var12);
        if (IVar7 == 0) {
          (**(code **)(lVar18 + 8))(puVar21,UVar2.unknown);
          _swift_bridgeObjectRelease(pvVar16);
        }
        else {
          pNVar8 = Foundation::URL::_bridgeToObjectiveC((URL)0x0);
          local_80 = (undefined *)0x0;
          ppuVar15 = &local_80;
          IVar7 = NSFileManager::removeItemAtURL_error_(self,"removeItemAtURL:error:",pNVar8);
          if ((int)IVar7 == 0) {
            puVar4 = local_80;
            Foundation::__convertNSErrorToError();
            _swift_willThrow(0);
            pcVar9 = &DAT_10075ea10;
            FUN_1000025c4();
            _Var13.unknown = (undefined *)0x40;
            pcVar14 = (char *)0x7;
            _swift_allocObject();
            *(undefined8 *)(pcVar9 + 0x18) = uStack_a8;
            *(undefined8 *)(pcVar9 + 0x10) = local_b0;
            local_80 = (undefined *)0x0;
            local_78 = 0xe000000000000000;
            Swift::_StringGuts::grow(0x29,_Var13);
            SVar30.bridgeObject = (void *)((ulong)local_c0 | 0x8000000000000000);
            SVar30.str = (char *)0xd000000000000023;
            SVar36.bridgeObject = ppuVar15;
            SVar36.str = pcVar14;
            Swift::String::append(SVar30,SVar36);
            SVar37.bridgeObject = ppuVar15;
            SVar37.str = pcVar14;
            Swift::String::append(SVar23,SVar37);
            _swift_bridgeObjectRelease(pvVar16);
            SVar31.bridgeObject = (void *)0xe200000000000000;
            SVar31.str = (char *)0x203a;
            SVar38.bridgeObject = ppuVar15;
            SVar38.str = pcVar14;
            Swift::String::append(SVar31,SVar38);
            puVar21 = &DAT_10075ee38;
            local_88 = puVar4;
            FUN_1000025c4(&DAT_10075ee38);
            Swift::__print_unlocked
                      (&local_88,&local_80,puVar21,
                       PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                       PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                      );
            *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
            *(undefined **)(pcVar9 + 0x20) = local_80;
            *(undefined8 *)(pcVar9 + 0x28) = local_78;
            SVar32.bridgeObject = (void *)0x20;
            SVar32.str = pcVar9;
            separator_03.bridgeObject = (void *)0xa;
            separator_03.str = (char *)0xe100000000000000;
            Swift::_print(SVar32,separator_03);
            _swift_bridgeObjectRelease(pcVar9);
            puVar21 = local_b8;
            _swift_errorRelease(puVar4);
          }
          else {
            pcVar9 = &DAT_10075ea10;
            FUN_1000025c4();
            _Var13.unknown = (undefined *)0x40;
            pcVar14 = (char *)0x7;
            _swift_allocObject();
            *(undefined8 *)(pcVar9 + 0x18) = uStack_a8;
            *(undefined8 *)(pcVar9 + 0x10) = local_b0;
            local_80 = (undefined *)0x0;
            local_78 = 0xe000000000000000;
            Swift::_StringGuts::grow(0x1f,_Var13);
            _swift_bridgeObjectRelease(local_78);
            local_80 = (undefined *)0xd00000000000001d;
            local_78 = local_c8;
            SVar35.bridgeObject = ppuVar15;
            SVar35.str = pcVar14;
            Swift::String::append(SVar23,SVar35);
            _swift_bridgeObjectRelease(pvVar16);
            *(undefined **)(pcVar9 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
            *(undefined **)(pcVar9 + 0x20) = local_80;
            *(undefined8 *)(pcVar9 + 0x28) = local_78;
            SVar29.bridgeObject = (void *)0x20;
            SVar29.str = pcVar9;
            separator_02.bridgeObject = (void *)0xa;
            separator_02.str = (char *)0xe100000000000000;
            Swift::_print(SVar29,separator_02);
            _swift_bridgeObjectRelease(pcVar9);
          }
          (**(code **)(lVar18 + 8))(puVar21,UVar2.unknown);
        }
        lVar22 = lVar22 + local_98;
        lVar20 = lVar20 + -1;
      } while (lVar20 != 0);
    }
    _swift_bridgeObjectRelease(local_d0);
    puVar19 = puStack_d8;
    lVar22 = local_e0;
  }
  pcVar17 = *(code **)(lVar18 + 8);
  (*pcVar17)(puVar19,UVar2.unknown);
  (*pcVar17)(lVar22,UVar2.unknown);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

