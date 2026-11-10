// rea decompile_all
// name: FUN_10028d748
// address: 0x10028d748
// body: available
// range: 0x10028d748-0x10028d903 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028d8fc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16]
FUN_10028d748(Data param_1,ulong param_2,undefined *param_3,undefined8 param_4,long param_5,
             code *param_6)

{
  code *pcVar1;
  undefined *puVar2;
  NSData *pNVar3;
  Data DVar4;
  Data DVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  undefined *local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar7 = (undefined8 *)PTR__kSecKeyAlgorithmRSAEncryptionOAEPSHA256_1006ff1f0;
  if ((param_2 & 1) == 0) {
    puVar7 = (undefined8 *)PTR__kSecKeyAlgorithmRSAEncryptionOAEPSHA1_1006ff1e8;
  }
  puVar2 = (undefined *)*puVar7;
  FUN_10027ebf4(param_1.unknown,param_4,
                *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_5 + 8) + 8) + 8) + 8));
  local_60 = (undefined *)0x0;
  pNVar3 = Foundation::Data::_bridgeToObjectiveC(param_1);
  DVar4.unknown = param_3;
  (*param_6)(param_3,puVar2,pNVar3,&local_60);
  DVar5.unknown = local_60;
  if (DVar4.unknown == (undefined *)0x0) {
    if (local_60 == (undefined *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028d904);
      (*pcVar1)();
    }
    uVar6 = 0;
    FUN_10027a3e8(0);
    puVar7 = (undefined8 *)&DAT_1007718a8;
    FUN_100002a04(&DAT_1007718a8,FUN_10027a3e8,
                  PTR_Foundation____C__CFErrorRef_>Swift__Error_1006fdd98);
    _swift_allocError(uVar6,puVar7,0,0);
    *puVar7 = DVar5.unknown;
    _swift_willThrow();
    FUN_1000863a4(param_1.unknown,param_4);
  }
  else {
    DVar5 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar4);
    FUN_1000863a4(param_1.unknown,param_4);
    param_3 = puVar2;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    auVar8._8_8_ = param_3;
    auVar8._0_8_ = DVar5.unknown;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(0);
}

