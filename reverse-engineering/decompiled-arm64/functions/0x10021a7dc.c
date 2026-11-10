// rea decompile_all
// name: FUN_10021a7dc
// address: 0x10021a7dc
// body: available
// range: 0x10021a7dc-0x10021a86f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021a7dc(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  
  lVar5 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  (**(code **)(lVar5 + 0x20))();
  lVar6 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar2 = (ulong)*(byte *)(lVar6 + 0x50);
  lVar5 = *(long *)(lVar5 + 0x40) + uVar2;
  uVar4 = lVar5 + param_1 & (uVar2 ^ 0xffffffffffffffff);
  uVar2 = lVar5 + param_2 & (uVar2 ^ 0xffffffffffffffff);
  (**(code **)(lVar6 + 0x20))(uVar4,uVar2);
  lVar5 = *(long *)(lVar6 + 0x40) + 7;
  puVar3 = (undefined8 *)(lVar5 + uVar4 & 0xfffffffffffffff8);
  puVar1 = (undefined8 *)(lVar5 + uVar2 & 0xfffffffffffffff8);
  uVar7 = *puVar1;
  puVar3[1] = puVar1[1];
  *puVar3 = uVar7;
  return param_1;
}

