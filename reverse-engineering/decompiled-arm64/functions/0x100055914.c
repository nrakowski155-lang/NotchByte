// rea decompile_all
// name: FUN_100055914
// address: 0x100055914
// body: available
// range: 0x100055914-0x100055a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_100055914(_ArrayBuffer param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  bool bVar4;
  ID self;
  void *pvVar5;
  ID IVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 local_80;
  undefined8 uStack_78;
  String local_70;
  
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    lVar9 = *(long *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    lVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar9 == 0) {
    uVar7 = 0;
  }
  else {
    _swift_bridgeObjectRetain(param_1.unknown);
    lVar8 = 4;
    do {
      IVar6 = lVar8 - 4;
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        self = *(ID *)(param_1.unknown + lVar8 * 8);
      }
      else {
        self = IVar6;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar6,param_1);
      }
      lVar1 = lVar8 + -3;
      if (SCARRY8(IVar6,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100055a48);
        (*pcVar3)();
      }
      IVar6 = _objc_msgSend(self,"localizedName");
      if (IVar6 != 0) {
        local_70 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        pvVar5 = local_70.bridgeObject;
        uVar7 = 0;
        local_80 = param_2;
        uStack_78 = param_3;
        FUN_100009414(0);
        bVar4 = (extension_Foundation)::Swift::StringProtocol::_contains
                          (&local_80,PTR___type_metadata_for_Swift_String_100701480,
                           PTR___type_metadata_for_Swift_String_100701480,uVar7,uVar7);
        _swift_bridgeObjectRelease(pvVar5);
        if (bVar4) {
          uVar7 = 1;
          goto LAB_100055a34;
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar1 != lVar9);
    uVar7 = 0;
LAB_100055a34:
    _swift_bridgeObjectRelease(param_1.unknown);
  }
  return uVar7;
}

