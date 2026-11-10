// rea decompile_all
// name: FUN_100024370
// address: 0x100024370
// body: available
// range: 0x100024370-0x1000244d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100024370(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  code *pcVar13;
  
  *param_1 = *param_2;
  puVar2 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar1 = puVar3[1];
  *puVar2 = *puVar3;
  puVar2[1] = uVar1;
  puVar6 = puVar2 + 2;
  puVar8 = puVar3 + 2;
  uVar10 = *puVar8;
  _swift_bridgeObjectRetain();
  _swift_retain(uVar1);
  if (uVar10 < 0xffffffff) {
    uVar10 = *puVar8;
    puVar2[3] = puVar3[3];
    *puVar6 = uVar10;
  }
  else {
    uVar1 = puVar3[3];
    *puVar6 = uVar10;
    puVar2[3] = uVar1;
    _swift_retain();
  }
  lVar4 = *(long *)(param_3 + 0x10);
  lVar11 = *(long *)(lVar4 + -8);
  uVar12 = (ulong)*(byte *)(lVar11 + 0x50);
  uVar10 = uVar12 | 7;
  puVar7 = (undefined8 *)((long)puVar8 + uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff));
  puVar9 = (undefined8 *)((long)puVar6 + uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff));
  *puVar9 = *puVar7;
  puVar2 = (undefined8 *)((long)puVar9 + 0xfU & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)((long)puVar7 + 0xfU & 0xfffffffffffffff8);
  uVar1 = *puVar3;
  *puVar2 = uVar1;
  pcVar13 = *(code **)(lVar11 + 0x10);
  _swift_retain();
  _swift_retain(uVar1);
  (*pcVar13)(uVar12 + 8 + (long)puVar2 & (uVar12 ^ 0xffffffffffffffff),
             uVar12 + 8 + (long)puVar3 & (uVar12 ^ 0xffffffffffffffff),lVar4);
  lVar4 = *(long *)(lVar11 + 0x40) + (uVar12 + 0x10 & (uVar12 ^ 0xffffffffffffffff)) + 7;
  puVar3 = (undefined8 *)(lVar4 + (long)puVar9 & 0xfffffffffffffff8);
  puVar2 = (undefined8 *)(lVar4 + (long)puVar7 & 0xfffffffffffffff8);
  *puVar3 = *puVar2;
  uVar1 = puVar2[1];
  puVar3[1] = uVar1;
  uVar5 = puVar2[2];
  puVar3[2] = uVar5;
  _swift_retain();
  _swift_retain(uVar1);
  _swift_bridgeObjectRetain(uVar5);
  return param_1;
}

