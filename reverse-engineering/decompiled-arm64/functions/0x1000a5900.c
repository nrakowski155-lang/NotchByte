// rea decompile_all
// name: FUN_1000a5900
// address: 0x1000a5900
// body: available
// range: 0x1000a5900-0x1000a5b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_1000a5900(void)

{
  ulong uVar1;
  ID self;
  NSString *pNVar2;
  URL UVar3;
  URL UVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x12;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined **ppuVar12;
  long lVar13;
  undefined *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  puVar8 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar10 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar10 - extraout_x12;
  local_90 = &_OBJC_CLASS___NSWorkspace;
  lVar9 = 10;
  ppuVar12 = &PTR_s_eet_1005a1b6f_1_10075d480;
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  do {
    puVar6 = ppuVar12[-1];
    puVar7 = *ppuVar12;
    _swift_bridgeObjectRetain(puVar7);
    self = _objc_msgSend((ID)local_90,"sharedWorkspace");
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    UVar3.unknown = (undefined *)_objc_msgSend(self,"URLForApplicationWithBundleIdentifier:",pNVar2)
    ;
    if (UVar3.unknown != (undefined *)0x0) {
      Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar3);
    }
    UVar4 = Foundation::URL::typeMetadataAccessor();
    lVar13 = *(long *)(UVar4.unknown + -8);
    (**(code **)(lVar13 + 0x38))(lVar10,UVar3.unknown == (undefined *)0x0,1,UVar4.unknown);
    FUN_1000a5c08(lVar10,lVar11);
    lVar5 = lVar11;
    (**(code **)(lVar13 + 0x30))(lVar11,1,UVar4.unknown);
    FUN_100009a38(lVar11,&DAT_100765be0);
    if ((int)lVar5 == 1) {
      _swift_bridgeObjectRelease(puVar7);
    }
    else {
      FUN_100119c9c(&local_88,puVar6,puVar7);
      puVar6 = puVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar8;
      if (((ulong)puVar6 & 1) == 0) {
        puVar7 = (undefined *)0x0;
        FUN_10016f5e4(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
      }
      uVar1 = *(ulong *)(puVar7 + 0x10);
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar1) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_10016f5e4(puVar8,uVar1 + 1,1,puVar7);
      }
      *(ulong *)(puVar8 + 0x10) = uVar1 + 1;
      *(undefined8 *)(puVar8 + uVar1 * 0x28 + 0x40) = local_68;
      *(undefined8 *)(puVar8 + uVar1 * 0x28 + 0x28) = uStack_80;
      *(undefined8 *)(puVar8 + uVar1 * 0x28 + 0x20) = local_88;
      *(undefined8 *)(puVar8 + uVar1 * 0x28 + 0x38) = uStack_70;
      *(undefined8 *)(puVar8 + uVar1 * 0x28 + 0x30) = local_78;
    }
    ppuVar12 = ppuVar12 + 2;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  _swift_arrayDestroy(&DAT_10075d478,10,PTR___type_metadata_for_Swift_String_100701480);
  return puVar8;
}

