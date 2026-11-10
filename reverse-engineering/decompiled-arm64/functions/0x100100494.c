// rea decompile_all
// name: FUN_100100494
// address: 0x100100494
// body: available
// range: 0x100100494-0x10010058f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100100494(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  
  lVar6 = *(long *)(param_3 + 0x10);
  lVar7 = *(long *)(lVar6 + -8);
  pcVar9 = *(code **)(lVar7 + 0x28);
  (*pcVar9)(param_1,param_2,lVar6);
  uVar1 = *(long *)(lVar7 + 0x40) + 7;
  puVar3 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  uVar2 = *puVar3;
  *puVar3 = *(undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  _swift_release(uVar2);
  uVar4 = (ulong)*(byte *)(lVar7 + 0x50);
  lVar7 = (uVar1 & 0xfffffffffffffff8) + uVar4 + 8;
  uVar8 = lVar7 + param_1 & (uVar4 ^ 0xffffffffffffffff);
  uVar4 = lVar7 + param_2 & (uVar4 ^ 0xffffffffffffffff);
  (*pcVar9)(uVar8,uVar4,lVar6);
  puVar3 = (undefined8 *)(uVar1 + uVar8 & 0xfffffffffffffff8);
  puVar5 = (undefined8 *)(uVar1 + uVar4 & 0xfffffffffffffff8);
  *puVar3 = *puVar5;
  uVar2 = puVar3[2];
  uVar10 = puVar5[1];
  puVar3[2] = puVar5[2];
  puVar3[1] = uVar10;
  _swift_release(uVar2);
  uVar2 = puVar3[3];
  puVar3[3] = puVar5[3];
  _swift_release(uVar2);
  uVar2 = puVar3[4];
  puVar3[4] = puVar5[4];
  _swift_release(uVar2);
  return param_1;
}

