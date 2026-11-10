// rea decompile_all
// name: FUN_10021a738
// address: 0x10021a738
// body: available
// range: 0x10021a738-0x10021a7db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10021a738(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  lVar7 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  (**(code **)(lVar7 + 0x18))();
  lVar8 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar3 = (ulong)*(byte *)(lVar8 + 0x50);
  lVar7 = *(long *)(lVar7 + 0x40) + uVar3;
  uVar5 = lVar7 + param_1 & (uVar3 ^ 0xffffffffffffffff);
  uVar3 = lVar7 + param_2 & (uVar3 ^ 0xffffffffffffffff);
  (**(code **)(lVar8 + 0x18))(uVar5,uVar3);
  lVar7 = *(long *)(lVar8 + 0x40) + 7;
  puVar4 = (undefined8 *)(lVar7 + uVar5 & 0xfffffffffffffff8);
  puVar2 = (undefined8 *)(lVar7 + uVar3 & 0xfffffffffffffff8);
  uVar1 = puVar2[1];
  uVar6 = puVar4[1];
  *puVar4 = *puVar2;
  puVar4[1] = uVar1;
  _swift_retain();
  _swift_release(uVar6);
  return param_1;
}

