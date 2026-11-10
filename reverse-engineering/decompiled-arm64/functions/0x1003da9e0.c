// rea decompile_all
// name: FUN_1003da9e0
// address: 0x1003da9e0
// body: available
// range: 0x1003da9e0-0x1003daa9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003da9e0(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long unaff_x22;
  
  pcVar4 = *(code **)(unaff_x22 + 0x18);
  if (pcVar4 != (code *)0x0) {
    uVar5 = *(undefined8 *)(unaff_x22 + 0x40);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x20);
    puVar1 = *(undefined8 **)(unaff_x22 + 0x28);
    *puVar1 = uVar5;
    uVar2 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(puVar1,uVar2,0xb);
    FUN_100009df4(pcVar4,uVar6);
    _swift_errorRetain(uVar5);
    (*pcVar4)(puVar1);
    FUN_100009ecc(pcVar4,uVar6);
    FUN_1003daaa0(puVar1);
  }
  uVar6 = *(undefined8 *)(unaff_x22 + 0x40);
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004136b0(PTR___swiftEmptyArrayStorage_1007028e8);
  _swift_errorRelease(uVar6);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x0001003daa9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))(puVar3,*(undefined8 *)(unaff_x22 + 0x10));
  return;
}

