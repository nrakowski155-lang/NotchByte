// rea decompile_all
// name: FUN_100486754
// address: 0x100486754
// body: available
// range: 0x100486754-0x100486883 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100486754(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  TaskLocal *this;
  undefined8 *puVar3;
  long unaff_x22;
  
  if (DAT_1007779e0 != -1) {
    _swift_once(&DAT_1007779e0,FUN_100486328);
  }
  this = DAT_100784440;
  uVar1 = *(undefined8 *)(unaff_x22 + 0x58);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x60);
  _swift_retain(DAT_100784440);
  Swift::TaskLocal::get(this);
  _swift_release(this);
  FUN_100486884(uVar1,uVar2,0);
  FUN_10024dacc(uVar2,&DAT_100778d78);
  *(undefined8 *)(unaff_x22 + 0x28) = 0;
  *(undefined8 *)(unaff_x22 + 0x20) = 0;
  puVar3 = (undefined8 *)(unaff_x22 + 0x10);
  *(undefined8 *)(unaff_x22 + 0x18) = 0;
  *puVar3 = 0;
  FUN_10048acb0(uVar1,0,0,puVar3);
  FUN_10024dacc(puVar3,&DAT_100777c00);
  FUN_100487b28(uVar1);
  *(undefined8 *)(unaff_x22 + 0x48) = 0;
  *(undefined8 *)(unaff_x22 + 0x40) = 0;
  puVar3 = (undefined8 *)(unaff_x22 + 0x30);
  *(undefined8 *)(unaff_x22 + 0x38) = 0;
  *puVar3 = 0;
  FUN_10048acb0(uVar1,0,2,puVar3);
  FUN_10024dacc(puVar3,&DAT_100777c00);
  _swift_task_dealloc(uVar2);
                    /* WARNING: Could not recover jumptable at 0x000100486868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

