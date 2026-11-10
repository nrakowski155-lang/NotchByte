// rea decompile_all
// name: FUN_10010029c
// address: 0x10010029c
// body: available
// range: 0x10010029c-0x1001003c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10010029c(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  
  lVar6 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar6 + -8);
  pcVar10 = *(code **)(lVar9 + 0x18);
  (*pcVar10)(param_1,param_2,lVar6);
  uVar1 = *(long *)(lVar9 + 0x40) + 7;
  puVar2 = (undefined8 *)(uVar1 + param_1 & 0xfffffffffffffff8);
  uVar7 = *puVar2;
  *puVar2 = *(undefined8 *)(uVar1 + param_2 & 0xfffffffffffffff8);
  _swift_retain();
  _swift_release(uVar7);
  uVar3 = (ulong)*(byte *)(lVar9 + 0x50);
  lVar9 = (uVar1 & 0xfffffffffffffff8) + uVar3 + 8;
  uVar8 = lVar9 + param_1 & (uVar3 ^ 0xffffffffffffffff);
  uVar3 = lVar9 + param_2 & (uVar3 ^ 0xffffffffffffffff);
  (*pcVar10)(uVar8,uVar3,lVar6);
  puVar2 = (undefined8 *)(uVar1 + uVar8 & 0xfffffffffffffff8);
  puVar4 = (undefined8 *)(uVar1 + uVar3 & 0xfffffffffffffff8);
  *puVar2 = *puVar4;
  uVar7 = puVar4[2];
  uVar5 = puVar2[2];
  puVar2[1] = puVar4[1];
  puVar2[2] = uVar7;
  _swift_retain();
  _swift_release(uVar5);
  uVar7 = puVar2[3];
  puVar2[3] = puVar4[3];
  _swift_retain();
  _swift_release(uVar7);
  uVar7 = puVar2[4];
  puVar2[4] = puVar4[4];
  _swift_retain();
  _swift_release(uVar7);
  return param_1;
}

