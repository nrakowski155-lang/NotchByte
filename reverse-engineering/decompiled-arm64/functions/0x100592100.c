// rea decompile_all
// name: FUN_100592100
// address: 0x100592100
// body: available
// range: 0x100592100-0x1005922af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005921d0 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

NSObject ** FUN_100592100(NSObject *param_1,NSObject *param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  NSObject **ppNVar6;
  NSObject *local_70 [3];
  undefined8 local_58;
  
  uVar2 = *(undefined8 *)(&PTR__NSForegroundColorAttributeName_100745ea8)[(char)param_1];
  FUN_100591ff0(param_1,param_3,param_4);
  if (param_1 != (NSObject *)0x0) {
    FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
    bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(param_1,param_2);
    if (bVar1) {
      return (NSObject **)0x0;
    }
  }
  uVar3 = 0;
  FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
  puVar4 = &DAT_100780618;
  local_70[0] = param_2;
  local_58 = uVar3;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar4 + 0x18) = 2;
  *(undefined8 *)(puVar4 + 0x10) = 1;
  *(undefined8 *)(puVar4 + 0x20) = uVar2;
  FUN_10000e624(local_70,puVar4 + 0x28);
  puVar5 = puVar4;
  FUN_10053d774(puVar4);
  _swift_setDeallocating(puVar4);
  FUN_10024dacc(puVar4 + 0x20,&DAT_100780610);
  FUN_1005919b8(puVar5,param_3,param_4,0);
  _swift_bridgeObjectRelease(puVar5);
  ppNVar6 = local_70;
  FUN_100009f08(ppNVar6);
  return ppNVar6;
}

