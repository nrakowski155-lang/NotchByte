// rea decompile_all
// name: FUN_1003581dc
// address: 0x1003581dc
// body: available
// range: 0x1003581dc-0x100358283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003581dc(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  String *pSVar3;
  long unaff_x22;
  String SVar4;
  
  FUN_100266d4c(unaff_x22 + 0x1d0);
  FUN_100268508(unaff_x22 + 0x170);
  pSVar3 = *(String **)(unaff_x22 + 0x218);
  *(undefined8 *)(unaff_x22 + 0x210) = *(undefined8 *)(unaff_x22 + 0x288);
  puVar1 = &DAT_100774520;
  FUN_1001be828(&DAT_100774520);
  SVar4 = Swift::String::_init(unaff_x22 + 0x210,puVar1);
  *pSVar3 = SVar4;
  uVar2 = 0;
  FUN_10035ec40(0);
  _swift_storeEnumTagMultiPayload(pSVar3,uVar2,1);
  puVar1 = &DAT_100774528;
  FUN_1001be828(&DAT_100774528);
  _swift_storeEnumTagMultiPayload(pSVar3,puVar1,1);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x278));
                    /* WARNING: Could not recover jumptable at 0x000100358280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

