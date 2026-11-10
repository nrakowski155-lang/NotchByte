// rea decompile_all
// name: FUN_10020afd0
// address: 0x10020afd0
// body: available
// range: 0x10020afd0-0x10020b0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020afd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,byte param_4,
                  long param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  byte local_58;
  
  lVar5 = *(long *)(param_5 + -8);
  lVar4 = *(long *)(lVar5 + 0x40);
  uVar1 = 0;
  if ((param_4 & 1) == 0) {
    uVar1 = param_3;
  }
  (**(code **)(lVar5 + 0x10))(auStack_70 + -(lVar4 + 0xfU & 0xfffffffffffffff0),param_2,param_5);
  puVar2 = &DAT_10076cab0;
  local_68 = uVar1;
  uStack_60 = uVar1;
  local_58 = param_4 & 1;
  FUN_1001be828(&DAT_10076cab0);
  puVar3 = &DAT_10076cab8;
  FUN_1001d7668(&DAT_10076cab8,&DAT_10076cab0,
                PTR_Swift__Swift__ClosedRange<undefined>_>Swift__RangeExpression_100701308);
  FUN_10020b0b4(param_1,auStack_70 + -(lVar4 + 0xfU & 0xfffffffffffffff0),&local_68,param_5,puVar2,
                param_6,puVar3);
  (**(code **)(lVar5 + 8))(param_2,param_5);
  return;
}

