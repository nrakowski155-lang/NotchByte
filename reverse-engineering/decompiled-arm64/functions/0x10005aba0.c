// rea decompile_all
// name: FUN_10005aba0
// address: 0x10005aba0
// body: available
// range: 0x10005aba0-0x10005ac97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10005aba0(class_t *param_1)

{
  undefined1 uVar1;
  class_t *pcVar2;
  ID self;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 *unaff_x20;
  objc_super local_40;
  
  uVar4 = *unaff_x20;
  uVar1 = *(undefined1 *)(unaff_x20 + 1);
  FUN_10005a93c();
  pcVar2 = param_1;
  _objc_allocWithZone();
  *(undefined8 *)
   ((long)&pcVar2->isa + _TtCV9NotchNook13CameraPreview16VideoPreviewView::videoPreviewLayer) = 0;
  local_40.receiver = (ID)pcVar2;
  local_40.super_class = param_1;
  self = _objc_msgSendSuper2(&local_40,"initWithFrame:",0,0,0,0);
  FUN_10005a81c(uVar4);
  _objc_msgSend(self,"setWantsLayer:",1);
  puVar3 = &DAT_100707b98;
  _swift_allocObject(&DAT_100707b98,0x21,7);
  *(ID *)(puVar3 + 0x10) = self;
  *(undefined8 *)(puVar3 + 0x18) = uVar4;
  puVar3[0x20] = uVar1;
  FUN_10001a294(0,FUN_10005c480,puVar3);
  _swift_release(puVar3);
  return self;
}

