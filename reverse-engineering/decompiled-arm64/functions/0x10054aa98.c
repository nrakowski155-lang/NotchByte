// rea decompile_all
// name: FUN_10054aa98
// address: 0x10054aa98
// body: available
// range: 0x10054aa98-0x10054ac57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054ac54 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined1 *
FUN_10054aa98(undefined8 param_1,ulong param_2,ulong param_3,undefined1 *param_4,undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  undefined1 *self;
  ID IVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  ulong local_80 [3];
  undefined *local_68;
  
  puVar4 = local_80;
  uVar1 = (uint)param_2 & 0xff;
  if (uVar1 < 2) {
    puVar4 = (ulong *)param_4;
    FUN_10054a59c(param_4,param_5);
    uVar2 = param_2;
    FUN_10054ac58(param_2,(uint)param_3 & 1,puVar4);
    _swift_bridgeObjectRelease(puVar4);
    if ((uVar2 & 1) != 0) {
      self = param_4;
      FUN_1005475f4(param_4,param_5);
      puVar4 = (ulong *)0x0;
      if (self != (undefined1 *)0x0) {
        _objc_msgSend((ID)self,"fontDescriptor");
        FUN_100552754(param_2);
        _objc_msgSend((ID)self,"pointSize");
        IVar3 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithDescriptor:size:",param_1,param_2);
        if (IVar3 != 0) {
          FUN_100547794(IVar3,param_4,param_5);
        }
        return (undefined1 *)0x0;
      }
    }
  }
  else {
    local_80[0] = param_3 & 1;
    puVar5 = (undefined8 *)PTR__NSStrikethroughStyleAttributeName_1006fe030;
    if (uVar1 == 2) {
      puVar5 = (undefined8 *)PTR__NSUnderlineStyleAttributeName_1006fe048;
    }
    local_68 = PTR___type_metadata_for_Swift_Int_100701880;
    FUN_100546ce0(*puVar5,local_80,param_4,param_5);
    FUN_100009f08(local_80);
  }
  return (undefined1 *)puVar4;
}

