// rea decompile_all
// name: FUN_10047b860
// address: 0x10047b860
// body: available
// range: 0x10047b860-0x10047b93b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047b860(undefined8 param_1)

{
  undefined *puVar1;
  undefined *local_80 [3];
  undefined *local_68;
  undefined1 auStack_60 [24];
  undefined *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  uStack_38 = 0;
  local_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  FUN_10023643c(&local_40,auStack_60,&DAT_100777c00);
  if (local_48 == (undefined *)0x0) {
    FUN_10024dacc(&local_40,&DAT_100777c00);
    FUN_10024dacc(auStack_60,&DAT_100777c00);
    local_48 = PTR___type_metadata_for____1007028d0 + 8;
  }
  else {
    local_68 = PTR___type_metadata_for_Any_1007028c8 + 8;
    puVar1 = &DAT_10073c2c0;
    _swift_allocObject(&DAT_10073c2c0,0x30,7);
    local_80[0] = puVar1;
    FUN_10003c3f8(auStack_60,puVar1 + 0x10);
    FUN_10024dacc(&local_40,&DAT_100777c00);
    FUN_10003c3f8(local_80,auStack_60);
  }
  FUN_10003c3f8(auStack_60,param_1);
  return;
}

