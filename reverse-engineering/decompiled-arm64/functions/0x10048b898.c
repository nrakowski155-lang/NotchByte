// rea decompile_all
// name: FUN_10048b898
// address: 0x10048b898
// body: available
// range: 0x10048b898-0x10048b943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048b898(long param_1,long param_2,long param_3,ulong param_4,long param_5,long param_6)

{
  long *unaff_x20;
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 *puStack_38;
  
  lVar1 = *unaff_x20;
  unaff_x20[5] = param_5;
  unaff_x20[6] = param_6;
  unaff_x20[2] = param_1;
  unaff_x20[3] = param_2;
  unaff_x20[4] = param_3;
  if ((param_4 & 1) != 0) {
    puStack_38 = &stack0xffffffffffffffc0;
    _swift_retain_n();
    _swift_retain(param_6);
    uStack_48 = *(undefined8 *)(lVar1 + 0x70);
    local_50 = *(undefined8 *)(lVar1 + 0x78);
    FUN_1004850c8(&puStack_38,1,&uStack_48,&local_50);
    _swift_release(param_6);
    _swift_release();
    _swift_release(unaff_x20);
  }
  return;
}

