// rea decompile_all
// name: FUN_10039bc48
// address: 0x10039bc48
// body: available
// range: 0x10039bc48-0x10039bd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039bc48(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long *param_5)

{
  undefined *puVar1;
  long unaff_x21;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  puVar1 = &DAT_100773f20;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 2;
  *(undefined8 *)(puVar1 + 0x10) = 1;
  (**(code **)(param_4 + 8))(&local_98,param_3,param_4);
  if (unaff_x21 == 0) {
    *(undefined8 *)(puVar1 + 0x48) = uStack_70;
    *(undefined8 *)(puVar1 + 0x40) = local_78;
    *(undefined8 *)(puVar1 + 0x58) = uStack_60;
    *(undefined8 *)(puVar1 + 0x50) = local_68;
    *(undefined8 *)(puVar1 + 0x60) = local_58;
    *(undefined8 *)(puVar1 + 0x28) = uStack_90;
    *(undefined8 *)(puVar1 + 0x20) = local_98;
    *(undefined8 *)(puVar1 + 0x38) = uStack_80;
    *(undefined8 *)(puVar1 + 0x30) = local_88;
    FUN_10033e714();
    *param_1 = puVar1;
  }
  else {
    *(undefined8 *)(puVar1 + 0x10) = 0;
    _swift_release(puVar1);
    *param_5 = unaff_x21;
  }
  return;
}

