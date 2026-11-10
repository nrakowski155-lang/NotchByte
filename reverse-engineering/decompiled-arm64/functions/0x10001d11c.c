// rea decompile_all
// name: FUN_10001d11c
// address: 0x10001d11c
// body: available
// range: 0x10001d11c-0x10001d1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10001d11c(undefined8 param_1,ID param_2)

{
  long lVar1;
  ID self;
  long extraout_x8;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_70 [6];
  
  lVar1 = 0;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar2 = (long)local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_100187294(lVar2);
  uVar3 = *(undefined8 *)(lVar2 + *(int *)(lVar1 + 0x28));
  FUN_10001d390(lVar2);
  self = _objc_msgSend(param_2,"layer");
  if (self != 0) {
    _CGAffineTransformMakeScale(local_70,uVar3,uVar3);
    _objc_msgSend(self,"setAffineTransform:",local_70);
  }
  return 0;
}

