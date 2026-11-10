// rea decompile_all
// name: FUN_10028e014
// address: 0x10028e014
// body: available
// range: 0x10028e014-0x10028e0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028e014(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined **ppuVar4;
  undefined *local_68 [3];
  undefined *local_50;
  undefined8 *local_48;
  
  puVar1 = &DAT_100771540;
  FUN_1001be828();
  _swift_initStaticObject();
  puVar2 = &DAT_1007714f8;
  FUN_1001be828();
  puVar3 = &DAT_100771500;
  local_50 = puVar2;
  FUN_1001d7668(&DAT_100771500,&DAT_1007714f8,
                PTR__Foundation__Swift__Array<undefined>_>Foundation__ContiguousBytes_1006fdd68);
  ppuVar4 = local_68;
  local_68[0] = puVar1;
  local_48 = puVar3;
  FUN_10003655c(ppuVar4,puVar2);
  puVar1 = *ppuVar4 + 0x20;
  puVar2 = puVar1 + *(long *)(*ppuVar4 + 0x10);
  FUN_100243398();
  FUN_100009f08(local_68);
  *param_3 = (long)puVar1;
  *param_4 = (long)puVar2;
  return;
}

