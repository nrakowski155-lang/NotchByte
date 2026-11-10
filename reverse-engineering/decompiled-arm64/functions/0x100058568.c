// rea decompile_all
// name: FUN_100058568
// address: 0x100058568
// body: available
// range: 0x100058568-0x100058637 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100058568(void)

{
  ID IVar1;
  void *aBlock;
  undefined8 uVar2;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  code *local_40;
  undefined8 uStack_38;
  
  uVar2 = *(undefined8 *)PTR__AVMediaTypeVideo_1006fe768;
  IVar1 = AVCaptureDevice::authorizationStatusForMediaType_
                    ((ID)&_OBJC_CLASS___AVCaptureDevice,"authorizationStatusForMediaType:",uVar2);
  if (IVar1 == 0) {
    local_40 = FUN_100003668;
    uStack_38 = 0;
    local_60 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_58 = 0x42000000;
    local_50 = FUN_100059f58;
    puStack_48 = &DAT_100707a18;
    aBlock = __Block_copy(&local_60);
    AVCaptureDevice::requestAccessForMediaType_completionHandler_
              ((ID)&_OBJC_CLASS___AVCaptureDevice,"requestAccessForMediaType:completionHandler:",
               uVar2,aBlock);
    __Block_release(aBlock);
    IVar1 = 0;
  }
  return IVar1;
}

