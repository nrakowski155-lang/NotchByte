// rea decompile_all
// name: FUN_1001cc518
// address: 0x1001cc518
// body: available
// range: 0x1001cc518-0x1001cc62b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001cc518(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  undefined1 *puVar5;
  long lVar6;
  
  lVar3 = *(long *)(param_5 + -8);
  uVar2 = *(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar5 = &stack0xffffffffffffffa0 + -uVar2;
  lVar6 = (long)puVar5 - uVar2;
  lVar1 = 0;
  FUN_1001caebc(0,param_4,param_5,*(undefined8 *)(param_6 + 8));
  (**(code **)(param_2 + *(int *)(lVar1 + 0x2c)))(lVar6,param_1);
  pcVar4 = *(code **)(param_2 + *(int *)(lVar1 + 0x30));
  (**(code **)(lVar3 + 0x10))(puVar5,param_3,param_5);
  lVar1 = lVar6;
  (*pcVar4)(lVar6,puVar5);
  pcVar4 = *(code **)(lVar3 + 8);
  (*pcVar4)(puVar5,param_5);
  (**(code **)(lVar3 + 0x18))(param_3,lVar6,param_5);
  (*pcVar4)(lVar6,param_5);
  return (uint)lVar1 & 1;
}

