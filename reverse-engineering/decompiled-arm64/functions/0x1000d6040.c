// rea decompile_all
// name: FUN_1000d6040
// address: 0x1000d6040
// body: available
// range: 0x1000d6040-0x1000d60cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1000d6040(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  LottiePlaybackMode LVar4;
  undefined7 extraout_var;
  undefined *puVar5;
  undefined8 uVar6;
  
  LVar4 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,LVar4.value) + -8) + 0x20))
            (param_1,param_2,CONCAT71(extraout_var,LVar4.value));
  puVar5 = &DAT_100764df0;
  FUN_1000025c4();
  *(undefined8 *)(param_1 + *(int *)(puVar5 + 0x1c)) =
       *(undefined8 *)(param_2 + *(int *)(puVar5 + 0x1c));
  iVar1 = *(int *)(param_3 + 0x18);
  puVar2 = (undefined8 *)(param_2 + *(int *)(param_3 + 0x14));
  uVar6 = *puVar2;
  puVar3 = (undefined8 *)(param_1 + *(int *)(param_3 + 0x14));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar6;
  puVar2 = (undefined8 *)(param_1 + iVar1);
  puVar3 = (undefined8 *)(param_2 + iVar1);
  *puVar2 = *puVar3;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(puVar3 + 1);
  return param_1;
}

