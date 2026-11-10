// rea decompile_all
// name: FUN_1001cb574
// address: 0x1001cb574
// body: available
// range: 0x1001cb574-0x1001cb683 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001cb574(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  undefined1 *puVar6;
  long lVar7;
  
  lVar4 = *(long *)(param_5 + -8);
  uVar3 = *(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar6 = &stack0xffffffffffffffa0 + -uVar3;
  lVar7 = (long)puVar6 - uVar3;
  lVar1 = 0;
  FUN_1001caebc(0,param_4,param_5,param_6);
  (**(code **)(param_2 + *(int *)(lVar1 + 0x2c)))(lVar7,param_1);
  pcVar5 = *(code **)(param_2 + *(int *)(lVar1 + 0x30));
  (**(code **)(lVar4 + 0x10))(puVar6,param_3,param_5);
  puVar2 = puVar6;
  (*pcVar5)(puVar6,lVar7);
  pcVar5 = *(code **)(lVar4 + 8);
  (*pcVar5)(puVar6,param_5);
  (**(code **)(lVar4 + 0x18))(param_3,lVar7,param_5);
  (*pcVar5)(lVar7,param_5);
  return (uint)puVar2 & 1;
}

