// rea decompile_all
// name: FUN_10051e32c
// address: 0x10051e32c
// body: available
// range: 0x10051e32c-0x10051e5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined * FUN_10051e32c(void)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  NSString *pNVar5;
  undefined *puVar6;
  undefined *puVar7;
  ID self;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  void *pvVar11;
  ID IVar12;
  long unaff_x20;
  ID IVar13;
  String SVar14;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  String local_70;
  
  IVar12 = *(ID *)(unaff_x20 + 0x38);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  puVar6 = (undefined *)_objc_msgSend(IVar12,"pathsForResourcesOfType:inDirectory:",pNVar5,0);
  puVar3 = PTR___type_metadata_for_Swift_String_100701480;
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  puVar7 = puVar6;
  FUN_10051ce20();
  _swift_bridgeObjectRelease(puVar6);
  if ((ulong)puVar7 >> 0x3e == 0) {
    IVar12 = *(ID *)(((ulong)puVar7 & 0xffffffffffffff8) + 0x10);
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar7 & 0xffffffffffffff8);
    if ((long)puVar7 < 0) {
      _Var1.unknown = puVar7;
    }
    IVar12 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  PTR___swiftEmptyArrayStorage_1007028e8 = puVar6;
  if (IVar12 == 0) {
    _swift_bridgeObjectRelease(puVar7);
    puVar6 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    if ((long)IVar12 < 1) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10051e5b4);
      (*pcVar4)();
    }
    IVar13 = 0;
    do {
      if (((ulong)puVar7 & 0xc000000000000001) == 0) {
        self = *(ID *)(puVar7 + IVar13 * 8 + 0x20);
      }
      else {
        self = IVar13;
        FUN_1004aa3e4(IVar13,puVar7,&PTR__OBJC_CLASS___NSString_100746ba0,&DAT_10077e2f0);
      }
      _objc_msgSend(self,"lastPathComponent");
      local_70 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar11 = local_70.bridgeObject;
      uVar8 = 0;
      local_80 = 0x7373632e6e696d2e;
      local_78 = 0xe800000000000000;
      local_90 = 0;
      uStack_88 = 0xe000000000000000;
      FUN_10051fa00();
      SVar14 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                         (&local_80,&local_90,0,0,0,1,puVar3,puVar3,puVar3,uVar8,uVar8,uVar8);
      _swift_bridgeObjectRelease(pvVar11);
      puVar9 = puVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = puVar6;
      if (((ulong)puVar9 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_10051f680(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6,
                      PTR__swift_bridgeObjectRelease_100702968);
      }
      uVar2 = *(ulong *)(puVar10 + 0x10);
      puVar6 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar2) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_10051f680(puVar6,uVar2 + 1,1,puVar10,PTR__swift_bridgeObjectRelease_100702968);
      }
      IVar13 = IVar13 + 1;
      *(ulong *)(puVar6 + 0x10) = uVar2 + 1;
      *(String *)(puVar6 + uVar2 * 0x10 + 0x20) = SVar14;
    } while (IVar12 != IVar13);
    _swift_bridgeObjectRelease(puVar7);
  }
  return puVar6;
}

