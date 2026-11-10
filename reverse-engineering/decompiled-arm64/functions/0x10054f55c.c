// rea decompile_all
// name: FUN_10054f55c
// address: 0x10054f55c
// body: available
// range: 0x10054f55c-0x10054f757 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054f754 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined1  [16] FUN_10054f55c(undefined *param_1,long param_2)

{
  ID IVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  Data DVar5;
  Data self;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 local_a8 [10];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar8 = *(undefined8 *)(param_2 + 8);
  self.unknown = param_1;
  FUN_100596090(param_1,uVar8);
  FUN_100596090(param_1,uVar8);
  IVar1 = _objc_msgSend((ID)param_1,"length");
  uVar7 = *(undefined8 *)PTR__NSRTFTextDocumentType_1006fe020;
  puVar2 = &DAT_100780c00;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)PTR__NSDocumentTypeDocumentAttribute_1006fdf88;
  uVar8 = 0;
  FUN_100527f6c();
  *(undefined8 *)(puVar2 + 0x40) = uVar8;
  *(undefined8 *)(puVar2 + 0x28) = uVar7;
  puVar3 = puVar2;
  FUN_10053d79c(puVar2);
  _swift_setDeallocating(puVar2);
  FUN_10054f758(puVar2 + 0x20);
  FUN_100527f80(0);
  FUN_10054f798();
  pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar3);
  local_a8[0] = 0;
  pcVar6 = "dataFromRange:documentAttributes:error:";
  DVar5.unknown =
       (undefined *)
       _objc_msgSend(self.unknown,"dataFromRange:documentAttributes:error:",0,IVar1,pNVar4,local_a8)
  ;
  if (DVar5.unknown == (undefined *)0x0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
  }
  else {
    self = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar5);
    pNVar4 = (NSDictionary *)pcVar6;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    auVar9._8_8_ = pNVar4;
    auVar9._0_8_ = self.unknown;
    return auVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

