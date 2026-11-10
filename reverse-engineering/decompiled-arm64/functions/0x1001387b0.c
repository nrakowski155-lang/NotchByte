// rea decompile_all
// name: FUN_1001387b0
// address: 0x1001387b0
// body: available
// range: 0x1001387b0-0x1001389cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001387b0(void)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined *puVar5;
  _ArrayBuffer _Var6;
  undefined *puVar7;
  _ArrayBuffer _Var8;
  long lVar9;
  long unaff_x20;
  undefined1 auStack_c0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_70;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  FUN_1001b9b50();
  *(undefined **)(unaff_x20 + 0x20) = puVar5;
  _Var6.unknown = (undefined *)Observation::ObservationRegistrar::init();
  FUN_10001eadc();
  puVar5 = &DAT_10061ff88;
  _swift_getKeyPath(&DAT_10061ff88);
  puVar7 = puVar5;
  FUN_100139d18();
  puVar2 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff88,puVar5,FUN_10011f230,auStack_a0,
             PTR___type_metadata_for____1007028d0 + 8,puVar7);
  _swift_release(puVar5);
  if (DAT_100759c60 != -1) {
    _swift_once(&DAT_100759c60,FUN_100140a28);
  }
  uVar3 = DAT_100782c68;
  _swift_retain(DAT_100782c68);
  FUN_10049d5a4(&stack0xffffffffffffff88);
  _swift_release(uVar3);
  _swift_bridgeObjectRetain(uStack_70);
  _Var8.unknown = _Var6.unknown;
  FUN_10013a21c(_Var6.unknown,unaff_x20,uStack_70);
  _swift_bridgeObjectRelease_n(uStack_70,2);
  if (_Var8.unknown == (undefined *)0x0) {
    if ((ulong)_Var6.unknown >> 0x3e == 0) {
      lVar9 = *(long *)(((ulong)_Var6.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = _Var6.unknown & 0xffffffffffffff8;
      if ((long)_Var6.unknown < 0) {
        _Var1.unknown = _Var6.unknown;
      }
      lVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (lVar9 == 0) {
      _swift_bridgeObjectRelease(_Var6.unknown);
      goto LAB_1001388f8;
    }
    if (((ulong)_Var6.unknown & 0xc000000000000001) == 0) {
      if (*(long *)(((ulong)_Var6.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001389d0);
        (*pcVar4)();
      }
    }
    else {
      Swift::_ArrayBuffer::__getElementSlowPath(0,_Var6);
    }
  }
  _swift_bridgeObjectRelease(_Var6.unknown);
LAB_1001388f8:
  puVar5 = &DAT_10061ffb0;
  _swift_getKeyPath(&DAT_10061ffb0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff88,puVar5,FUN_10013a3b8,auStack_c0,puVar2 + 8,puVar7);
  _swift_release(puVar5);
  return;
}

