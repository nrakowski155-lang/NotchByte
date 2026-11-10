// rea decompile_all
// name: FUN_100026568
// address: 0x100026568
// body: available
// range: 0x100026568-0x100026613 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100026568(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar6 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  (**(code **)(lVar6 + 0x10))();
  lVar6 = *(long *)(lVar6 + 0x40);
  puVar1 = (undefined1 *)(lVar6 + param_1);
  puVar2 = (undefined1 *)(lVar6 + param_2);
  *puVar1 = *puVar2;
  uVar4 = (ulong)puVar1 & 0xfffffffffffffff8;
  uVar3 = (ulong)puVar2 & 0xfffffffffffffff8;
  uVar5 = *(undefined8 *)(uVar3 + 0x10);
  *(undefined8 *)(uVar4 + 8) = *(undefined8 *)(uVar3 + 8);
  *(undefined8 *)(uVar4 + 0x10) = uVar5;
  *(undefined1 *)(uVar4 + 0x18) = *(undefined1 *)(uVar3 + 0x18);
  uVar5 = *(undefined8 *)(uVar3 + 0x20);
  *(undefined8 *)(uVar4 + 0x20) = uVar5;
  uVar7 = *(undefined8 *)(uVar3 + 0x28);
  *(undefined8 *)(uVar4 + 0x28) = uVar7;
  *(undefined1 *)(uVar4 + 0x30) = *(undefined1 *)(uVar3 + 0x30);
  *(undefined1 *)(uVar4 + 0x38) = *(undefined1 *)(uVar3 + 0x38);
  uVar8 = *(undefined8 *)(uVar3 + 0x40);
  *(undefined8 *)(uVar4 + 0x40) = uVar8;
  _swift_retain();
  _swift_retain(uVar5);
  _swift_retain(uVar7);
  _swift_retain(uVar8);
  return param_1;
}

