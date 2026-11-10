// rea decompile_all
// name: FUN_10023f418
// address: 0x10023f418
// body: available
// range: 0x10023f418-0x10023f527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023f418(long param_1)

{
  undefined8 uVar1;
  Optional OVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined7 extraout_var;
  long lVar6;
  long local_60;
  long local_58;
  undefined *puStack_50;
  undefined *local_48;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar4,uVar1,0x10068af34,&TargetProtocolRequirement_10068af44)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar4,uVar1,uVar3,0x10068af34,&TargetProtocolRequirement_10068af3c);
  uVar5 = 0xff;
  FUN_10023d9bc(0xff,uVar3,uVar4);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  if (uVar5 < 0x40) {
    local_60 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8) + 0x40;
    lVar6 = 0x13f;
    FUN_10023cd14(0x13f,uVar3,uVar4);
    if (uVar3 < 0x40) {
      local_58 = *(long *)(lVar6 + -8) + 0x40;
      puStack_50 = &DAT_10062c300;
      local_48 = &DAT_10062c318;
      _swift_initStructMetadata(param_1,0,4,&local_60,param_1 + 0x20);
    }
  }
  return;
}

