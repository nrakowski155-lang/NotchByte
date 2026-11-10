// rea decompile_all
// name: FUN_1004f8fd8
// address: 0x1004f8fd8
// body: available
// range: 0x1004f8fd8-0x1004f90d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004f9048 to 0x100598944 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::TimeZone::get_current (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004f9060 to 0x100598938 /System/Library/Frameworks/Foundation.framework/Versions/C/Foundation::Foundation::TimeZone::get_autoupdatingCurrent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004f8fd8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  TimeZone TVar3;
  undefined1 *puVar4;
  long extraout_x8;
  short *unaff_x20;
  long lVar5;
  undefined1 *puVar6;
  
  puVar2 = &DAT_10077a878;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar6 = &stack0xffffffffffffffd0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*unaff_x20 == 1) {
    Foundation::TimeZone::get_autoupdatingCurrent((TimeZone)0x1);
    return;
  }
  if (*unaff_x20 == 0) {
    Foundation::TimeZone::get_current((TimeZone)0x0);
    return;
  }
  FUN_1004f698c();
  Foundation::TimeZone::_init();
  _swift_bridgeObjectRelease(param_3);
  TVar3 = Foundation::TimeZone::typeMetadataAccessor();
  lVar5 = *(long *)(TVar3.unknown + -8);
  puVar4 = puVar6;
  (**(code **)(lVar5 + 0x30))(puVar6,1,TVar3.unknown);
  if ((int)puVar4 != 1) {
    (**(code **)(lVar5 + 0x20))(param_1,puVar6,TVar3.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004f90d4);
  (*pcVar1)();
}

