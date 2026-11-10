// rea decompile_all
// name: FUN_10027fb94
// address: 0x10027fb94
// body: available
// range: 0x10027fb94-0x10027fc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027fc6c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027fb94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  Optional OVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar2 = &DAT_1007715f0;
  local_80 = param_4;
  uStack_78 = param_5;
  local_60 = param_6;
  uStack_58 = param_2;
  local_50 = param_3;
  FUN_1001be828(&DAT_1007715f0);
  puVar3 = &DAT_100771560;
  FUN_1001be828(&DAT_100771560);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  FUN_10027fc70(param_1,&local_80,FUN_100280d50,auStack_70,puVar2,puVar3,OVar1.value,
                PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0,local_88);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

