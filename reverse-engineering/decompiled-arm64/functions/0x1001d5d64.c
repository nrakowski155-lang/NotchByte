// rea decompile_all
// name: FUN_1001d5d64
// address: 0x1001d5d64
// body: available
// range: 0x1001d5d64-0x1001d5e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d5d64(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar4 = *(long *)(param_4 + -8);
  lVar3 = (long)&local_60 - (*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar4 + 0x10))(lVar3,param_2);
  puVar1 = &DAT_10076cab0;
  local_60 = param_3;
  uStack_58 = param_3;
  FUN_1001be828(&DAT_10076cab0);
  puVar2 = &DAT_10076cab8;
  FUN_1001d7668(&DAT_10076cab8,&DAT_10076cab0,
                PTR_Swift__Swift__ClosedRange<undefined>_>Swift__RangeExpression_100701308);
  FUN_1001d5e3c(param_1,lVar3,&local_60,param_4,puVar1,param_5,puVar2);
  (**(code **)(lVar4 + 8))(param_2,param_4);
  return;
}

