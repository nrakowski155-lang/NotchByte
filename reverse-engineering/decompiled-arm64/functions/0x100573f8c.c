// rea decompile_all
// name: FUN_100573f8c
// address: 0x100573f8c
// body: available
// range: 0x100573f8c-0x1005740eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_100573f8c(void)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined8 uVar3;
  NSArray *pNVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ID unaff_x20;
  
  puVar5 = &DAT_100781b20;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar5 + 0x18) = 2;
  *(undefined8 *)(puVar5 + 0x10) = 1;
  uVar3 = 0;
  FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
  *(undefined8 *)(puVar5 + 0x20) = uVar3;
  FUN_1001be828(&DAT_100781b28);
  pNVar4 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar5);
  puVar5 = (undefined *)_objc_msgSend(unaff_x20,"readObjectsForClasses:options:",pNVar4,0);
  if (puVar5 != (undefined *)0x0) {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    puVar6 = puVar5;
    FUN_100574204();
    _swift_bridgeObjectRelease(puVar5);
    if (puVar6 != (undefined *)0x0) {
      puVar5 = (undefined *)((ulong)puVar6 & 0xffffffffffffff8);
      if ((ulong)puVar6 >> 0x3e == 0) {
        lVar7 = *(long *)(puVar5 + 0x10);
      }
      else {
        _Var1.unknown = puVar6;
        if (-1 < (long)puVar6) {
          _Var1.unknown = puVar5;
        }
        lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      if (lVar7 != 0) {
        if (((ulong)puVar6 & 0xc000000000000001) == 0) {
          if (*(long *)(puVar5 + 0x10) == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1005740ec);
            (*pcVar2)();
          }
          uVar3 = *(undefined8 *)(puVar6 + 0x20);
        }
        else {
          uVar3 = 0;
          FUN_10057432c(0,puVar6);
        }
        _swift_bridgeObjectRelease(puVar6);
        return uVar3;
      }
      _swift_bridgeObjectRelease(puVar6);
    }
  }
  return 0;
}

