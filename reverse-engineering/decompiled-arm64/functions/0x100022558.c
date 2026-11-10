// rea decompile_all
// name: FUN_100022558
// address: 0x100022558
// body: available
// range: 0x100022558-0x1000226df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100022558(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  code *pcVar12;
  
  *param_1 = *param_2;
  puVar2 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar3 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar6 = *puVar3;
  *puVar2 = uVar6;
  uVar7 = puVar3[1];
  puVar2[1] = uVar7;
  uVar8 = puVar3[2];
  puVar2[2] = uVar8;
  lVar9 = *(long *)(param_3 + 0x10);
  lVar11 = *(long *)(lVar9 + -8);
  uVar4 = (ulong)*(uint *)(lVar11 + 0x50) & 0xf8;
  lVar1 = uVar4 + 0x1f;
  uVar5 = (uVar4 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  uVar10 = lVar1 + (long)puVar2 & uVar5;
  uVar5 = lVar1 + (long)puVar3 & uVar5;
  pcVar12 = *(code **)(lVar11 + 0x10);
  _swift_bridgeObjectRetain();
  _swift_retain(uVar6);
  _swift_retain(uVar7);
  _swift_bridgeObjectRetain(uVar8);
  (*pcVar12)(uVar10,uVar5,lVar9);
  uVar4 = *(long *)(lVar11 + 0x40) + 7;
  *(undefined8 *)(uVar4 + uVar10 & 0xfffffffffffffff8) =
       *(undefined8 *)(uVar4 + uVar5 & 0xfffffffffffffff8);
  lVar1 = (uVar4 & 0xfffffffffffffff8) + 8;
  puVar2 = (undefined8 *)(lVar1 + uVar10);
  puVar3 = (undefined8 *)(lVar1 + uVar5);
  uVar6 = *puVar3;
  puVar2[1] = puVar3[1];
  *puVar2 = uVar6;
  uVar6 = puVar3[2];
  puVar2[2] = uVar6;
  uVar4 = puVar3[3];
  _swift_retain();
  _swift_retain(uVar6);
  if (uVar4 < 0xffffffff) {
    uVar4 = puVar3[3];
    puVar2[4] = puVar3[4];
    puVar2[3] = uVar4;
  }
  else {
    uVar6 = puVar3[4];
    puVar2[3] = uVar4;
    puVar2[4] = uVar6;
    _swift_retain();
  }
  uVar6 = puVar3[6];
  puVar2[5] = puVar3[5];
  puVar2[6] = uVar6;
  uVar6 = puVar3[8];
  puVar2[7] = puVar3[7];
  puVar2[8] = uVar6;
  _swift_retain();
  _swift_retain(uVar6);
  return param_1;
}

