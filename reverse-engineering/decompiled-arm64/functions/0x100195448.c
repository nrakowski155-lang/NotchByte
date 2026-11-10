// rea decompile_all
// name: FUN_100195448
// address: 0x100195448
// body: available
// range: 0x100195448-0x10019550f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100195448(void)

{
  undefined8 uVar1;
  long lVar2;
  bool bVar3;
  undefined *puVar4;
  NSObject *pNVar5;
  long unaff_x22;
  long lVar6;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x58);
  lVar2 = *(long *)(unaff_x22 + 0x60);
  lVar6 = *(long *)(unaff_x22 + 0x30);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x40));
  puVar4 = &DAT_100623bd0;
  _swift_getKeyPath(&DAT_100623bd0);
  *(long *)(unaff_x22 + 0x20) = lVar6;
  Observation::ObservationRegistrar::_access((long *)(unaff_x22 + 0x20),puVar4,uVar1);
  _swift_release(puVar4);
  pNVar5 = *(NSObject **)(lVar6 + lVar2);
  if ((pNVar5 != (NSObject *)0x0) &&
     (bVar3 = (extension_ObjectiveC)::__C::NSObject::___infix
                        (pNVar5,*(NSObject **)(unaff_x22 + 0x28)), bVar3)) {
    FUN_1001959e8(*(undefined8 *)(unaff_x22 + 0x28));
  }
                    /* WARNING: Could not recover jumptable at 0x00010019550c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

