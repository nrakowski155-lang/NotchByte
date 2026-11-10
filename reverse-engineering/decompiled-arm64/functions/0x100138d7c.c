// rea decompile_all
// name: FUN_100138d7c
// address: 0x100138d7c
// body: available
// range: 0x100138d7c-0x100138fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100138d7c(long param_1,ulong param_2)

{
  ID *pIVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  ID IVar6;
  ID IVar7;
  undefined *puVar8;
  long unaff_x20;
  ulong uVar9;
  
  puVar5 = &DAT_10061ff60;
  _swift_getKeyPath(&DAT_10061ff60);
  puVar2 = puVar5;
  FUN_100139d18();
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar5,puVar2);
  _swift_release(puVar5);
  _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff88,0,0);
  uVar9 = *(ulong *)(unaff_x20 + 0x20);
  uVar4 = param_2;
  if (*(long *)(uVar9 + 0x10) != 0) {
    _swift_bridgeObjectRetain(uVar9);
    lVar3 = param_1;
    FUN_10000e920();
    if ((uVar4 & 1) != 0) {
      pIVar1 = (ID *)(*(long *)(uVar9 + 0x38) + lVar3 * 0x10);
      IVar6 = *pIVar1;
      IVar7 = pIVar1[1];
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(uVar9);
      FUN_10013a0e4(IVar6,IVar7);
      return IVar6;
    }
    _swift_bridgeObjectRelease(param_2);
    uVar4 = uVar9;
  }
  _swift_bridgeObjectRelease(uVar4);
  puVar5 = &_OBJC_CLASS___AVCaptureSession;
  _objc_allocWithZone();
  IVar6 = _objc_msgSend((ID)puVar5,"init");
  puVar5 = &_OBJC_CLASS___AVCaptureVideoDataOutput;
  _objc_allocWithZone();
  IVar7 = _objc_msgSend((ID)puVar5,"init");
  puVar5 = &DAT_10061ff60;
  puVar8 = puVar5;
  _swift_getKeyPath(&DAT_10061ff60);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff70,puVar8,puVar2);
  _swift_release(puVar8);
  puVar8 = puVar5;
  _swift_getKeyPath(&DAT_10061ff60);
  Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff70,puVar8,puVar2);
  _swift_release(puVar8);
  _swift_beginAccess(unaff_x20 + 0x20,&stack0xffffffffffffff70,0x21,0);
  FUN_100139d5c(IVar6,IVar7,param_1,param_2);
  _swift_endAccess(&stack0xffffffffffffff70);
  _swift_bridgeObjectRelease(param_2);
  _swift_getKeyPath(&DAT_10061ff60);
  Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff70,puVar5,puVar2);
  _swift_release(puVar5);
  return IVar6;
}

