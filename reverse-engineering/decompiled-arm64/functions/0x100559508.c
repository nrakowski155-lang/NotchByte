// rea decompile_all
// name: FUN_100559508
// address: 0x100559508
// body: available
// range: 0x100559508-0x100559743 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_100559508(void)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined *puVar3;
  CharacterSet in;
  bool bVar4;
  ID IVar5;
  CharacterSet CVar6;
  long extraout_x8;
  undefined *puVar7;
  long lVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  String SVar12;
  String SVar13;
  ID local_a0;
  char *local_98;
  CharacterSet local_90;
  long local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined *puStack_70;
  undefined *local_68;
  
  puStack_80 = (undefined *)Foundation::CharacterSet::typeMetadataAccessor();
  local_88 = *(long *)(puStack_80 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  local_90.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSFontManager,"sharedFontManager");
  IVar5 = _objc_msgSend(IVar5,"availableFontFamilies");
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  lVar8 = *(long *)(IVar5 + 0x10);
  if (lVar8 == 0) {
    _swift_bridgeObjectRelease(IVar5);
    puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_68 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100552d40(0,lVar8,0);
    local_98 = "SizePickerConfig";
    puVar10 = (undefined8 *)(IVar5 + 0x28);
    local_a0 = IVar5;
    do {
      puVar9 = local_68;
      uVar1 = puVar10[-1];
      puVar3 = (undefined *)*puVar10;
      CVar6.unknown = puVar3;
      local_78 = uVar1;
      puStack_70 = puVar3;
      _swift_bridgeObjectRetain_n(puVar3,3);
      in.unknown = local_90.unknown;
      Foundation::CharacterSet::get_whitespaces(CVar6);
      FUN_10053be08();
      SVar12 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
      (**(code **)(local_88 + 8))(in.unknown,puStack_80);
      _swift_bridgeObjectRelease(puVar3);
      SVar13.bridgeObject = (void *)((ulong)local_98 | 0x8000000000000000);
      SVar13.str = (char *)0xd000000000000012;
      bVar4 = Swift::String::hasPrefix(SVar13,SVar12);
      _swift_bridgeObjectRelease(SVar12.bridgeObject);
      puVar7 = puVar3;
      uVar11 = uVar1;
      if (bVar4) {
        _swift_bridgeObjectRelease(puVar3);
        puVar7 = (undefined *)0xe800000000000000;
        uVar11 = 0x647261646e617453;
      }
      uVar2 = *(ulong *)(puVar9 + 0x10);
      local_68 = puVar9;
      if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar2) {
        FUN_100552d40(1 < *(ulong *)(puVar9 + 0x18),uVar2 + 1,1);
      }
      puVar9 = local_68;
      *(ulong *)(local_68 + 0x10) = uVar2 + 1;
      *(undefined8 *)(local_68 + uVar2 * 0x20 + 0x20) = uVar1;
      *(undefined **)(local_68 + uVar2 * 0x20 + 0x28) = puVar3;
      *(undefined8 *)(local_68 + uVar2 * 0x20 + 0x30) = uVar11;
      *(undefined **)(local_68 + uVar2 * 0x20 + 0x38) = puVar7;
      puVar10 = puVar10 + 2;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    _swift_bridgeObjectRelease(local_a0);
  }
  return puVar9;
}

