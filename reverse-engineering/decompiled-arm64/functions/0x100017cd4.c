// rea decompile_all
// name: FUN_100017cd4
// address: 0x100017cd4
// body: available
// range: 0x100017cd4-0x10001829b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100017cd4(long param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  _ArrayBuffer _Var6;
  _ArrayBuffer _Var7;
  code *pcVar8;
  Date DVar9;
  long lVar10;
  Query QVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  NSString *pNVar16;
  ID IVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  char *pcVar21;
  _StringGuts _Var22;
  char *pcVar23;
  long extraout_x8;
  long extraout_x12;
  undefined8 *puVar24;
  ModelContext *pMVar25;
  __int64 _Var26;
  undefined1 *puVar27;
  undefined *puVar28;
  undefined *puVar29;
  ModelContext *pMVar30;
  undefined *puVar31;
  String SVar32;
  String SVar33;
  String SVar34;
  String separator;
  undefined1 auStack_c0 [8];
  undefined *local_b8;
  long local_b0;
  undefined1 *puStack_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined *local_88;
  _ArrayBuffer local_78;
  undefined8 uStack_70;
  undefined *local_68;
  
  DVar9 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar9.unknown + -8) + 0x40));
  puVar27 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = 0;
  FUN_100015bbc();
  iVar4 = *(int *)(lVar10 + 0x1c);
  QVar11.unknown = &DAT_10075ecd0;
  local_98 = lVar10;
  FUN_1000025c4();
  local_90 = param_1;
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar11);
  _Var6.unknown = local_78.unknown;
  if ((ulong)local_78.unknown >> 0x3e == 0) {
    puVar29 = *(undefined **)(((ulong)local_78.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = local_78.unknown & 0xffffffffffffff8;
    if ((long)local_78.unknown < 0) {
      _Var1.unknown = local_78.unknown;
    }
    puVar29 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  local_b0 = (long)puVar27 - extraout_x12;
  puStack_a8 = puVar27;
  if (puVar29 == (undefined *)0x0) {
    _swift_bridgeObjectRelease();
    puVar15 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b44d8(0,(ulong)puVar29 & ((long)puVar29 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)puVar29 < 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x100018298);
      (*pcVar8)();
    }
    puVar31 = (undefined *)0x0;
    local_88 = _Var6.unknown & 0xc000000000000001;
    local_b8 = QVar11.unknown;
    local_a0 = (long)iVar4;
    do {
      puVar15 = local_68;
      if (local_88 == (undefined *)0x0) {
        puVar28 = *(undefined **)(_Var6.unknown + (long)puVar31 * 8 + 0x20);
        _swift_retain(puVar28);
      }
      else {
        puVar28 = puVar31;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar31,_Var6);
      }
      puVar14 = &DAT_100611e28;
      puVar12 = puVar14;
      local_78.unknown = puVar28;
      _swift_getKeyPath(&DAT_100611e28);
      puVar13 = &DAT_10075ee28;
      FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
      Observation::ObservationRegistrar::_access(&local_78,puVar12,puVar13);
      _swift_release(puVar12);
      _swift_getKeyPath(&DAT_100611e28);
      FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
      (extension_SwiftData)::SwiftData::PersistentModel::_getValue();
      _swift_release(puVar28);
      _swift_release(puVar14);
      uVar20 = uStack_70;
      _Var7.unknown = local_78.unknown;
      uVar2 = *(ulong *)(puVar15 + 0x10);
      local_68 = puVar15;
      if (*(ulong *)(puVar15 + 0x18) >> 1 <= uVar2) {
        FUN_1001b44d8(1 < *(ulong *)(puVar15 + 0x18),uVar2 + 1,1);
      }
      puVar15 = local_68;
      puVar31 = puVar31 + 1;
      *(ulong *)(local_68 + 0x10) = uVar2 + 1;
      *(undefined **)(local_68 + uVar2 * 0x10 + 0x20) = _Var7.unknown;
      *(undefined8 *)(local_68 + uVar2 * 0x10 + 0x28) = uVar20;
    } while (puVar29 != puVar31);
    _swift_bridgeObjectRelease(_Var6.unknown);
    QVar11.unknown = local_b8;
  }
  puVar31 = puVar15;
  FUN_10016cdbc(puVar15);
  _swift_bridgeObjectRelease(puVar15);
  puVar29 = &DAT_10075ee30;
  FUN_1000025c4();
  _swift_initStaticObject();
  puVar15 = puVar29;
  FUN_100019b04();
  _swift_bridgeObjectRelease(puVar31);
  puVar31 = PTR___type_metadata_for_Swift_String_100701480;
  _swift_arrayDestroy(puVar29 + 0x20,4);
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar11);
  _Var6.unknown = local_78.unknown;
  if ((ulong)local_78.unknown >> 0x3e == 0) {
    _Var26 = *(long *)(((ulong)local_78.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = local_78.unknown & 0xffffffffffffff8;
    if ((long)local_78.unknown < 0) {
      _Var1.unknown = local_78.unknown;
    }
    _Var26 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease(_Var6.unknown);
  lVar10 = 4 - _Var26;
  if (SBORROW8(4,_Var26)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100018294);
    (*pcVar8)();
  }
  local_88 = (undefined *)0x0;
  FUN_1000dd548();
  puVar27 = puStack_a8;
  lVar5 = local_b0;
  puVar29 = (undefined *)((ulong)param_4 >> 1);
  local_a0 = lVar10;
  if (puVar29 != puVar31) {
    lVar10 = (long)puVar29 - (long)puVar31;
    if (lVar10 == 0 || (long)puVar29 < (long)puVar31) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x10001829c);
      (*pcVar8)();
    }
    pMVar30 = *(ModelContext **)(local_90 + *(int *)(local_98 + 0x24));
    puVar24 = (undefined8 *)(puVar15 + (long)puVar31 * 0x10 + 8);
    do {
      uVar20 = puVar24[-1];
      uVar3 = *puVar24;
      puVar29 = &_OBJC_CLASS___NSAttributedString;
      _objc_allocWithZone();
      _swift_bridgeObjectRetain(uVar3);
      pNVar16 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      IVar17 = _objc_msgSend((ID)puVar29,"initWithString:",pNVar16);
      Foundation::Date::init();
      Foundation::Date::init();
      uVar18 = 0;
      FUN_10009aa80();
      uVar19 = uVar18;
      _swift_allocObject();
      param_4 = (void *)0x0;
      FUN_10009b4bc(uVar20,uVar3,IVar17,0,0xe000000000000000,lVar5,puVar27,uVar19);
      pMVar25 = pMVar30;
      _swift_retain(pMVar30);
      FUN_100187704();
      _swift_release(pMVar30);
      puVar29 = &DAT_10075ed60;
      FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
      SwiftData::ModelContext::_insert(pMVar25,uVar20,uVar18,puVar29);
      _swift_release(uVar20);
      _swift_release(pMVar25);
      puVar24 = puVar24 + 2;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  _swift_unknownObjectRelease(local_a0);
  pMVar25 = *(ModelContext **)(local_90 + *(int *)(local_98 + 0x24));
  pMVar30 = pMVar25;
  _swift_retain();
  FUN_100187704();
  _swift_release(pMVar25);
  puVar29 = local_88;
  SwiftData::ModelContext::_save(pMVar30);
  _swift_release(pMVar30);
  if (puVar29 != (undefined *)0x0) {
    pcVar21 = &DAT_10075ea10;
    FUN_1000025c4();
    _Var22.unknown = (undefined *)0x40;
    pcVar23 = (char *)0x7;
    _swift_allocObject();
    pcVar21[0x18] = '\x02';
    pcVar21[0x19] = '\0';
    pcVar21[0x1a] = '\0';
    pcVar21[0x1b] = '\0';
    pcVar21[0x1c] = '\0';
    pcVar21[0x1d] = '\0';
    pcVar21[0x1e] = '\0';
    pcVar21[0x1f] = '\0';
    pcVar21[0x10] = '\x01';
    pcVar21[0x11] = '\0';
    pcVar21[0x12] = '\0';
    pcVar21[0x13] = '\0';
    pcVar21[0x14] = '\0';
    pcVar21[0x15] = '\0';
    pcVar21[0x16] = '\0';
    pcVar21[0x17] = '\0';
    local_78.unknown = (undefined *)0x0;
    uStack_70 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x20,_Var22);
    SVar32.bridgeObject = (void *)0x80000001005a2810;
    SVar32.str = (char *)0xd00000000000001e;
    SVar34.bridgeObject = param_4;
    SVar34.str = pcVar23;
    Swift::String::append(SVar32,SVar34);
    local_68 = puVar29;
    puVar15 = &DAT_10075ee38;
    FUN_1000025c4(&DAT_10075ee38);
    Swift::__print_unlocked
              (&local_68,&local_78,puVar15,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    *(undefined **)(pcVar21 + 0x38) = PTR___type_metadata_for_Swift_String_100701480;
    *(undefined **)(pcVar21 + 0x20) = local_78.unknown;
    *(undefined8 *)(pcVar21 + 0x28) = uStack_70;
    SVar33.bridgeObject = (void *)0x20;
    SVar33.str = pcVar21;
    separator.bridgeObject = (void *)0xa;
    separator.str = (char *)0xe100000000000000;
    Swift::_print(SVar33,separator);
    _swift_bridgeObjectRelease(pcVar21);
    _swift_errorRelease(puVar29);
  }
  return;
}

