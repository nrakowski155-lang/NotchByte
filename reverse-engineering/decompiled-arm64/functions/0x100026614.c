// rea decompile_all
// name: FUN_100026614
// address: 0x100026614
// body: available
// range: 0x100026614-0x1000266e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100026614(long param_1,long param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  lVar5 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  (**(code **)(lVar5 + 0x18))();
  lVar5 = *(long *)(lVar5 + 0x40);
  puVar1 = (undefined1 *)(lVar5 + param_1);
  puVar2 = (undefined1 *)(lVar5 + param_2);
  *puVar1 = *puVar2;
  uVar6 = (ulong)puVar1 & 0xfffffffffffffff8;
  uVar7 = (ulong)puVar2 & 0xfffffffffffffff8;
  uVar4 = *(undefined8 *)(uVar7 + 0x10);
  uVar3 = *(undefined8 *)(uVar6 + 0x10);
  *(undefined8 *)(uVar6 + 8) = *(undefined8 *)(uVar7 + 8);
  *(undefined8 *)(uVar6 + 0x10) = uVar4;
  _swift_retain();
  _swift_release(uVar3);
  *(undefined1 *)(uVar6 + 0x18) = *(undefined1 *)(uVar7 + 0x18);
  uVar4 = *(undefined8 *)(uVar6 + 0x20);
  *(undefined8 *)(uVar6 + 0x20) = *(undefined8 *)(uVar7 + 0x20);
  _swift_retain();
  _swift_release(uVar4);
  uVar4 = *(undefined8 *)(uVar6 + 0x28);
  *(undefined8 *)(uVar6 + 0x28) = *(undefined8 *)(uVar7 + 0x28);
  _swift_retain();
  _swift_release(uVar4);
  *(undefined1 *)(uVar6 + 0x30) = *(undefined1 *)(uVar7 + 0x30);
  *(undefined1 *)(uVar6 + 0x38) = *(undefined1 *)(uVar7 + 0x38);
  uVar4 = *(undefined8 *)(uVar6 + 0x40);
  *(undefined8 *)(uVar6 + 0x40) = *(undefined8 *)(uVar7 + 0x40);
  _swift_retain();
  _swift_release(uVar4);
  return param_1;
}

