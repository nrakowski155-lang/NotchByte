// rea decompile_all
// name: FUN_100293c78
// address: 0x100293c78
// body: available
// range: 0x100293c78-0x100293d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100293d8c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100293c78(long param_1)

{
  long lVar1;
  long lVar2;
  char **ppcVar3;
  char *pcVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  String SVar7;
  tuple2_conflict1 tVar8;
  char *local_58;
  UnsafeBufferPointer<__int8> aUStack_50 [3];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_10029f504();
  FUN_10029e788();
  if (lVar1 == 0) {
    pcVar4 = (char *)0xd00000000000003c;
    pvVar5 = (void *)0x80000001005aa910;
    goto LAB_100293d58;
  }
  _swift_beginAccess(param_1 + 0x10,aUStack_50,0x20,0);
  lVar2 = lVar1;
  FUN_1002a1b50(lVar1,param_1 + 0x10);
  _swift_endAccess(aUStack_50);
  if ((int)lVar2 == 1) {
    local_58 = (char *)0x0;
    aUStack_50[0].unknown = (undefined *)0x0;
    ppcVar3 = &local_58;
    lVar2 = lVar1;
    FUN_10029f510(lVar1,aUStack_50);
    if ((int)lVar2 != 1) goto LAB_100293d1c;
    pcVar4 = (char *)0x0;
    if (aUStack_50[0].unknown != (undefined *)0x0) {
      pcVar4 = local_58;
    }
    SVar7.bridgeObject = ppcVar3;
    SVar7.str = pcVar4;
    tVar8 = Swift::String::_fromUTF8Repairing(aUStack_50[0],SVar7);
    pvVar5 = tVar8.result.bridgeObject;
    pcVar4 = tVar8.result.str;
  }
  else {
LAB_100293d1c:
    pcVar4 = (char *)0xd00000000000003c;
    pvVar5 = (void *)0x80000001005aa910;
  }
  FUN_10029e7f0(lVar1);
LAB_100293d58:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    auVar6._8_8_ = pvVar5;
    auVar6._0_8_ = pcVar4;
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

