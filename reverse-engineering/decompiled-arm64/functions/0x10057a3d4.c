// rea decompile_all
// name: FUN_10057a3d4
// address: 0x10057a3d4
// body: available
// range: 0x10057a3d4-0x10057a4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10057a3d4(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long unaff_x20;
  undefined8 uVar5;
  ID IVar6;
  undefined8 uVar7;
  
  uVar1 = *(undefined8 *)(unaff_x20 + 0x10);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar5 = *(undefined8 *)(unaff_x20 + 0x20);
  lVar3 = 0;
  FUN_10057a084();
  IVar6 = *(ID *)(unaff_x20 + *(int *)(lVar3 + 0x28));
  _swift_retain(uVar1);
  _swift_retain(uVar2);
  IVar6 = _objc_msgSend(IVar6,"documentView");
  if (IVar6 != 0) {
    uVar4 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(IVar6,uVar4);
    if (IVar6 != 0) goto LAB_10057a484;
  }
  IVar6 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar6 = _objc_msgSend(IVar6,"init");
LAB_10057a484:
  uVar7 = *(undefined8 *)(unaff_x20 + 8);
  FUN_100595d50(0);
  _objc_allocWithZone();
  _swift_retain(uVar7);
  uVar4 = uVar1;
  FUN_100595b88(uVar1,uVar2,uVar5,IVar6,uVar7);
  _swift_release(uVar2);
  _swift_release(uVar1);
  _swift_release(uVar7);
  return uVar4;
}

