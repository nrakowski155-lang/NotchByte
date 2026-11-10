// rea decompile_all
// name: FUN_100234d98
// address: 0x100234d98
// body: available
// range: 0x100234d98-0x100234edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100234d98(void)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  undefined *puVar3;
  ID self;
  ID unaff_x20;
  ID IVar4;
  ID IVar5;
  
  FUN_100234c8c();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffa0,"layoutSublayers");
  puVar3 = (undefined *)_objc_msgSend(unaff_x20,"sublayers");
  if (puVar3 != (undefined *)0x0) {
    FUN_100234ee0(0);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((ulong)puVar3 >> 0x3e == 0) {
      IVar4 = *(ID *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)puVar3 & 0xffffffffffffff8);
      if ((long)puVar3 < 0) {
        _Var1.unknown = puVar3;
      }
      IVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (IVar4 != 0) {
      if ((long)IVar4 < 1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100234ee0);
        (*pcVar2)();
      }
      _swift_bridgeObjectRetain(puVar3);
      IVar5 = 0;
      do {
        if (((ulong)puVar3 & 0xc000000000000001) == 0) {
          self = *(ID *)(puVar3 + IVar5 * 8 + 0x20);
        }
        else {
          self = IVar5;
          FUN_100233b84(IVar5,puVar3);
        }
        IVar5 = IVar5 + 1;
        _objc_msgSend(unaff_x20,"frame");
        _objc_msgSend(self,"setFrame:");
      } while (IVar4 != IVar5);
      _swift_bridgeObjectRelease(puVar3);
    }
    _swift_bridgeObjectRelease(puVar3);
  }
  return;
}

