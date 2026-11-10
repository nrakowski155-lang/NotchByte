// rea decompile_all
// name: FUN_1004a6e50
// address: 0x1004a6e50
// body: available
// range: 0x1004a6e50-0x1004a702b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a7020 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_1004a6e50(double param_1,double param_2,ID param_3,ulong param_4)

{
  ID IVar1;
  ID self;
  ulong uVar2;
  ID unaff_x20;
  ulong uVar3;
  ulong uVar4;
  code *pcVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  IVar1 = _objc_msgSend(unaff_x20,"view");
  IVar1 = _objc_msgSend(IVar1,"window");
  if (IVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1004a7028);
    (*pcVar5)();
  }
  self = _objc_msgSend(param_3,"view");
  _objc_msgSend(self,"fittingSize");
  dVar6 = 0.0;
  dVar9 = 0.0;
  _objc_msgSend(IVar1,"frameRectForContentRect:",0,0,param_1,param_2);
  _objc_msgSend(IVar1,"frame");
  dVar7 = dVar6;
  _CGRectGetHeight();
  uVar3 = *(ulong *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1004a702c);
    (*pcVar5)();
  }
  uVar4 = ((ulong *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController))
          [1];
  uVar2 = uVar3;
  dVar8 = dVar7;
  _swift_getObjectType();
  pcVar5 = *(code **)(uVar4 + 0x20);
  _swift_unknownObjectRetain(uVar3);
  (*pcVar5)(uVar2,uVar4);
  _swift_unknownObjectRelease(uVar3);
  if ((uVar2 & 1) != 0) {
    _objc_msgSend(IVar1,"frame");
    _CGRectGetWidth();
    dVar6 = dVar6 + (dVar8 - param_1) * 0.5;
  }
  if ((param_4 & 1) != 0) {
    IVar1 = _objc_msgSend(IVar1,"animator");
  }
  _objc_msgSend(IVar1,"setFrame:display:",dVar6,dVar9 + (dVar7 - param_2),param_1,param_2,0);
  return 0;
}

