// rea decompile_all
// name: FUN_1003b2250
// address: 0x1003b2250
// body: available
// range: 0x1003b2250-0x1003b236b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1003b2250(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  byte bVar1;
  Date DVar2;
  ulong uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  uVar7 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar7);
  lVar6 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar6 + -8);
  bVar1 = *(byte *)(lVar9 + 0x50);
  uVar8 = (ulong)bVar1;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar2.unknown + -8);
  uVar11 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar3 = (ulong)(bVar1 | *(byte *)(lVar10 + 0x50)) | 7;
  puVar5 = (undefined1 *)(uVar3 + 8 + (long)param_1 & (uVar3 ^ 0xffffffffffffffff));
  puVar4 = (undefined1 *)(uVar3 + 8 + (long)param_2 & (uVar3 ^ 0xffffffffffffffff));
  *puVar5 = *puVar4;
  uVar3 = (ulong)(puVar5 + uVar8 + 1) & (uVar8 ^ 0xffffffffffffffff);
  uVar8 = (ulong)(puVar4 + uVar8 + 1) & (uVar8 ^ 0xffffffffffffffff);
  (**(code **)(lVar9 + 0x18))(uVar3,uVar8,lVar6);
  puVar4 = (undefined1 *)(uVar3 + *(long *)(lVar9 + 0x40));
  puVar5 = (undefined1 *)(uVar8 + *(long *)(lVar9 + 0x40));
  *puVar4 = *puVar5;
  uVar8 = (ulong)puVar4 & 0xfffffffffffffff8;
  uVar3 = (ulong)puVar5 & 0xfffffffffffffff8;
  *(undefined8 *)(uVar8 + 8) = *(undefined8 *)(uVar3 + 8);
  uVar8 = uVar11 + 0x10 + uVar8 & (uVar11 ^ 0xffffffffffffffff);
  uVar3 = uVar11 + 0x10 + uVar3 & (uVar11 ^ 0xffffffffffffffff);
  (**(code **)(lVar10 + 0x18))(uVar8,uVar3,DVar2.unknown);
  *(undefined1 *)(uVar8 + *(long *)(lVar10 + 0x40)) =
       *(undefined1 *)(uVar3 + *(long *)(lVar10 + 0x40));
  return param_1;
}

