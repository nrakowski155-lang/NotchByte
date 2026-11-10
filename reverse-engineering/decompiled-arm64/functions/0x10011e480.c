// rea decompile_all
// name: FUN_10011e480
// address: 0x10011e480
// body: available
// range: 0x10011e480-0x10011e9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10011e9a4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined * FUN_10011e480(void)

{
  ulong uVar1;
  undefined *puVar2;
  Encoding EVar3;
  URL UVar4;
  undefined *puVar5;
  ID IVar6;
  ID self;
  URL UVar7;
  NSURL *pNVar8;
  NSArray *pNVar9;
  ID IVar10;
  Data DVar11;
  Data data;
  undefined **ppuVar12;
  undefined *puVar13;
  undefined *puVar14;
  char *pcVar15;
  undefined *puVar16;
  char *pcVar17;
  _StringGuts _Var18;
  void *in_x3;
  long extraout_x8;
  long extraout_x8_00;
  undefined *unaff_x20;
  long lVar19;
  long lVar20;
  undefined **ppuVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String separator;
  undefined1 auStack_d0 [16];
  undefined8 auStack_c0 [2];
  undefined *local_b0;
  char *pcStack_a8;
  undefined *local_90;
  undefined8 uStack_88;
  undefined *local_80;
  char *pcStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  EVar3 = Encoding::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(EVar3.unknown + -8) + 0x40));
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar20 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar19 = (long)&local_b0 +
           (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
           (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &_OBJC_CLASS___NSTask;
  _objc_allocWithZone();
  IVar6 = _objc_msgSend((ID)puVar5,"init");
  puVar5 = &_OBJC_CLASS___NSPipe;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar5,"init");
  UVar7 = Foundation::URL::_init();
  pNVar8 = Foundation::URL::_bridgeToObjectiveC(UVar7);
  (**(code **)(lVar20 + 8))(lVar19,UVar4.unknown);
  _objc_msgSend(IVar6,"setExecutableURL:",pNVar8);
  FUN_1000025c4(&DAT_10075ee30);
  _swift_initStaticObject();
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  pNVar9 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _objc_msgSend(IVar6,"setArguments:",pNVar9);
  _objc_msgSend(IVar6,"setStandardOutput:",self);
  local_80 = (undefined *)0x0;
  IVar10 = _objc_msgSend(IVar6,"launchAndReturnError:",&local_80);
  if ((int)IVar10 == 0) {
    puVar14 = local_80;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    pcVar15 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var18.unknown = (undefined *)0x40;
    pcVar17 = (char *)0x7;
    _swift_allocObject();
    pcVar15[0x18] = '\x02';
    pcVar15[0x19] = '\0';
    pcVar15[0x1a] = '\0';
    pcVar15[0x1b] = '\0';
    pcVar15[0x1c] = '\0';
    pcVar15[0x1d] = '\0';
    pcVar15[0x1e] = '\0';
    pcVar15[0x1f] = '\0';
    pcVar15[0x10] = '\x01';
    pcVar15[0x11] = '\0';
    pcVar15[0x12] = '\0';
    pcVar15[0x13] = '\0';
    pcVar15[0x14] = '\0';
    pcVar15[0x15] = '\0';
    pcVar15[0x16] = '\0';
    pcVar15[0x17] = '\0';
    local_80 = (undefined *)0x0;
    pcStack_78 = (char *)0xe000000000000000;
    Swift::_StringGuts::grow(0x1d,_Var18);
    SVar22.bridgeObject = (void *)0x80000001005a72a0;
    SVar22.str = (char *)0xd00000000000001b;
    SVar24.bridgeObject = in_x3;
    SVar24.str = pcVar17;
    Swift::String::append(SVar22,SVar24);
    puVar16 = &DAT_10075ee38;
    local_90 = puVar14;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_90,&local_80,puVar16,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar15 + 0x38) = puVar5;
    *(undefined **)(pcVar15 + 0x20) = local_80;
    *(char **)(pcVar15 + 0x28) = pcStack_78;
    SVar23.bridgeObject = (void *)0x20;
    SVar23.str = pcVar15;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar23,separator);
    _swift_bridgeObjectRelease(pcVar15);
    _swift_errorRelease(puVar14);
  }
  else {
    _objc_msgSend(IVar6,"waitUntilExit");
    IVar6 = _objc_msgSend(self,"fileHandleForReading");
    pcVar17 = "readDataToEndOfFile";
    DVar11.unknown = (undefined *)_objc_msgSend(IVar6,"readDataToEndOfFile");
    data = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar11);
    Encoding::_get_utf8((Encoding)0x0);
    DVar11 = data;
    pcVar15 = pcVar17;
    (extension_Foundation)::Swift::String::_init((Encoding)data.unknown);
    if (pcVar15 == (char *)0x0) {
      FUN_1000863a4(data.unknown,pcVar17);
    }
    else {
      local_90 = (undefined *)0xa;
      uStack_88 = 0xe100000000000000;
      local_b0 = data.unknown;
      pcStack_a8 = pcVar17;
      local_80 = DVar11.unknown;
      pcStack_78 = pcVar15;
      FUN_100009414();
      ppuVar12 = &local_90;
      (extension_Foundation)::Swift::StringProtocol::_components
                (ppuVar12,PTR___type_metadata_for_Swift_String_100701480,
                 PTR___type_metadata_for_Swift_String_100701480,DVar11.unknown,DVar11.unknown);
      _swift_bridgeObjectRelease(pcVar15);
      puVar5 = ppuVar12[2];
      puVar16 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (puVar5 != (undefined *)0x0) {
        ppuVar21 = ppuVar12 + 5;
        do {
          puVar14 = ppuVar21[-1];
          puVar2 = *ppuVar21;
          uVar1 = (ulong)puVar14 & 0xffffffffffff;
          if (((ulong)puVar2 & 0x2000000000000000) != 0) {
            uVar1 = (ulong)puVar2 >> 0x38 & 0xf;
          }
          if (uVar1 != 0) {
            _swift_bridgeObjectRetain(puVar2);
            puVar13 = puVar16;
            _swift_isUniquelyReferenced_nonNull_native();
            local_80 = puVar16;
            if (((ulong)puVar13 & 1) == 0) {
              FUN_1001b44d8(0,*(long *)(puVar16 + 0x10) + 1,1);
            }
            uVar1 = *(ulong *)(local_80 + 0x10);
            if (*(ulong *)(local_80 + 0x18) >> 1 <= uVar1) {
              FUN_1001b44d8(1 < *(ulong *)(local_80 + 0x18),uVar1 + 1,1);
            }
            *(ulong *)(local_80 + 0x10) = uVar1 + 1;
            *(undefined **)(local_80 + uVar1 * 0x10 + 0x20) = puVar14;
            *(undefined **)(local_80 + uVar1 * 0x10 + 0x28) = puVar2;
            puVar16 = local_80;
          }
          ppuVar21 = ppuVar21 + 2;
          puVar5 = puVar5 + -1;
        } while (puVar5 != (undefined *)0x0);
      }
      _swift_bridgeObjectRelease(ppuVar12);
      puVar5 = &DAT_10061ef00;
      _swift_getKeyPath(&DAT_10061ef00);
      puVar14 = puVar5;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined **)(lVar19 + -0x10) = unaff_x20;
      *(undefined **)(lVar19 + -8) = puVar16;
      local_80 = unaff_x20;
      FUN_10011ea58();
      Observation::ObservationRegistrar::_withMutation
                (&local_80,puVar5,FUN_10011ea44,lVar19 + -0x20,
                 PTR___type_metadata_for____1007028d0 + 8,puVar14);
      _swift_release(puVar5);
      _swift_release(puVar16);
      FUN_1000863a4(local_b0,pcStack_a8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return PTR___swiftEmptyArrayStorage_1007028e8;
}

