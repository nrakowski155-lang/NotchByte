// rea decompile_all
// name: FUN_1005474a8
// address: 0x1005474a8
// body: available
// range: 0x1005474a8-0x1005475f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100547580 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

NSObject **
FUN_1005474a8(NSObject *param_1,NSObject *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long param_6)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  NSObject **ppNVar4;
  NSObject *local_88 [3];
  undefined8 local_70;
  
  uVar2 = *(undefined8 *)(&PTR__NSForegroundColorAttributeName_100742998)[(char)param_1];
  FUN_100547314(param_1,param_3,param_4,param_5,param_6);
  if (param_1 != (NSObject *)0x0) {
    FUN_1005472d0(0);
    bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(param_1,param_2);
    if (bVar1) {
      return (NSObject **)0x0;
    }
  }
  uVar3 = 0;
  FUN_1005472d0();
  local_88[0] = param_2;
  local_70 = uVar3;
  FUN_10053d8cc(uVar2,local_88,param_3,param_4,param_5,*(undefined8 *)(param_6 + 8));
  ppNVar4 = local_88;
  FUN_100009f08(ppNVar4);
  return ppNVar4;
}

