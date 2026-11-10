// rea decompile_all
// name: FUN_100541d10
// address: 0x100541d10
// body: available
// range: 0x100541d10-0x100541da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100541d10(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar6 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  FUN_100528a48(uVar1,uVar2,uVar6,uVar3);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar6;
  *(undefined1 *)(param_1 + 3) = uVar3;
  iVar4 = *(int *)(param_3 + 0x14);
  puVar5 = &DAT_100780870;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar5 + -8) + 0x10))
            ((long)param_1 + (long)iVar4,(long)param_2 + (long)iVar4,puVar5);
  return param_1;
}

