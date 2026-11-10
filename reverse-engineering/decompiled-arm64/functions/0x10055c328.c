// rea decompile_all
// name: FUN_10055c328
// address: 0x10055c328
// body: available
// range: 0x10055c328-0x10055c413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10055c328(undefined8 param_1,EnvironmentValues *param_2)

{
  byte bVar1;
  undefined *puVar2;
  OS_os_log *pOVar4;
  long extraout_x8;
  ulong uVar3;
  
  puVar2 = &DAT_100780e98;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  FUN_10023643c(param_1,&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                &DAT_100780e98);
  bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xe,0,0);
  uVar3 = (ulong)bVar1;
  if ((bVar1 & 1) == 0) {
    static_(extension_in_os):__C.os_log_type_t.fault.getter_:___C.os_log_type_t::_get_fault();
    pOVar4 = SwiftUI::Log::get_runtimeIssuesLog((Log)(__int8)uVar3);
    os::_os_log(uVar3,0x100000000,pOVar4,
                "Writing to the horizontal size class on non-iOS\nplatforms is not supported on this release."
                ,0x5b,2,PTR___swiftEmptyArrayStorage_1007028e8);
    FUN_10024dacc(&stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                  &DAT_100780e98);
  }
  else {
    SwiftUI::EnvironmentValues::_set_horizontalSizeClass(param_2);
  }
  return;
}

