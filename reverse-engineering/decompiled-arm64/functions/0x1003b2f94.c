// rea decompile_all
// name: FUN_1003b2f94
// address: 0x1003b2f94
// body: available
// range: 0x1003b2f94-0x1003b305b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1003b2f94(undefined1 *param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  Date DVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  *param_1 = *param_2;
  lVar7 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar4 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar5 = (ulong)(param_1 + uVar4 + 1) & (uVar4 ^ 0xffffffffffffffff);
  uVar4 = (ulong)(param_2 + uVar4 + 1) & (uVar4 ^ 0xffffffffffffffff);
  (**(code **)(lVar7 + 0x28))(uVar5,uVar4);
  puVar1 = (undefined1 *)(uVar5 + *(long *)(lVar7 + 0x40));
  puVar2 = (undefined1 *)(uVar4 + *(long *)(lVar7 + 0x40));
  *puVar1 = *puVar2;
  uVar5 = (ulong)puVar1 & 0xfffffffffffffff8;
  uVar6 = (ulong)puVar2 & 0xfffffffffffffff8;
  *(undefined8 *)(uVar5 + 8) = *(undefined8 *)(uVar6 + 8);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar3.unknown + -8);
  uVar4 = (ulong)*(byte *)(lVar7 + 0x50);
  uVar5 = uVar4 + 0x10 + uVar5 & (uVar4 ^ 0xffffffffffffffff);
  uVar4 = uVar4 + 0x10 + uVar6 & (uVar4 ^ 0xffffffffffffffff);
  (**(code **)(lVar7 + 0x28))(uVar5,uVar4,DVar3.unknown);
  *(undefined1 *)(uVar5 + *(long *)(lVar7 + 0x40)) =
       *(undefined1 *)(uVar4 + *(long *)(lVar7 + 0x40));
  return param_1;
}

