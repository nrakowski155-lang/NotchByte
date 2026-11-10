// rea decompile_all
// name: FUN_100165108
// address: 0x100165108
// body: available
// range: 0x100165108-0x10016533f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_100165108(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte param_4)

{
  code *pcVar1;
  undefined *puVar2;
  UTType self;
  UTType UVar3;
  NSArray *pNVar4;
  ID IVar5;
  void *aBlock;
  ulong uVar6;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  code *local_60;
  undefined *local_58;
  
  puVar2 = &_OBJC_CLASS___NSOpenPanel;
  _objc_allocWithZone();
  self.unknown = (undefined *)_objc_msgSend(puVar2,"init");
  _objc_msgSend((ID)self.unknown,"setAllowsMultipleSelection:",0);
  _objc_msgSend((ID)self.unknown,"setCanChooseDirectories:",0);
  _objc_msgSend((ID)self.unknown,"setCanChooseFiles:",1);
  puVar2 = &DAT_100763fa8;
  FUN_1000025c4();
  UVar3 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  uVar6 = (ulong)*(byte *)(*(long *)(UVar3.unknown + -8) + 0x50);
  _swift_allocObject(puVar2,(uVar6 + 0x20 & (uVar6 ^ 0xffffffffffffffff)) +
                            *(long *)(*(long *)(UVar3.unknown + -8) + 0x48),uVar6 | 7);
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  UniformTypeIdentifiers::UTType::get_gif(self);
  pNVar4 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar2);
  _objc_msgSend((ID)self.unknown,"setAllowedContentTypes:",pNVar4);
  if (*(ID *)PTR__NSApp_1006fdf58 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10016533c);
    (*pcVar1)();
  }
  IVar5 = _objc_msgSend(*(ID *)PTR__NSApp_1006fdf58,"keyWindow");
  if (IVar5 != 0) {
    puVar2 = &DAT_100714828;
    _swift_allocObject(&DAT_100714828,0x31,7);
    *(undefined **)(puVar2 + 0x10) = self.unknown;
    *(undefined8 *)(puVar2 + 0x18) = param_1;
    *(undefined8 *)(puVar2 + 0x20) = param_2;
    *(undefined8 *)(puVar2 + 0x28) = param_3;
    puVar2[0x30] = param_4 & 1;
    local_60 = FUN_100167e64;
    local_80 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_78 = 0x42000000;
    local_70 = FUN_100059f58;
    puStack_68 = &DAT_100714840;
    local_58 = puVar2;
    aBlock = __Block_copy(&local_80);
    puVar2 = local_58;
    _swift_retain(param_1);
    FUN_10001d688(param_2,param_3,param_4 & 1);
    _swift_release(puVar2);
    _objc_msgSend((ID)self.unknown,"beginSheetModalForWindow:completionHandler:",IVar5,aBlock);
    __Block_release(aBlock);
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100165340);
  (*pcVar1)();
}

