// rea decompile_all
// name: FUN_100580c64
// address: 0x100580c64
// body: available
// range: 0x100580c64-0x100580d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100580c64(undefined8 *param_1,ID param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  NSImage *nsImage;
  Image IVar1;
  Text TVar2;
  undefined *puVar3;
  uint uVar4;
  
  nsImage = (NSImage *)_objc_msgSend(param_2,"image");
  IVar1 = SwiftUI::Image::init(nsImage);
  _objc_msgSend(param_2,"title");
  (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  uVar4 = 0;
  FUN_10053be08();
  puVar3 = PTR___type_metadata_for_Swift_String_100701480;
  TVar2 = SwiftUI::Text::_init();
  *param_1 = IVar1.unknown;
  param_1[1] = TVar2.unknown;
  param_1[2] = puVar3;
  uVar4 = uVar4 & 1;
  *(char *)(param_1 + 3) = (char)uVar4;
  param_1[4] = param_5;
  _swift_retain(IVar1.unknown);
  FUN_10000e000(TVar2.unknown,puVar3,uVar4);
  _swift_bridgeObjectRetain(param_5);
  FUN_10000e010(TVar2.unknown,puVar3,uVar4);
  _swift_release(IVar1.unknown);
  _swift_bridgeObjectRelease(param_5);
  return;
}

