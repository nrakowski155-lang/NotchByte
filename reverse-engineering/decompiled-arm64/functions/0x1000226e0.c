// rea decompile_all
// name: FUN_1000226e0
// address: 0x1000226e0
// body: available
// range: 0x1000226e0-0x1000228ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000226e0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  
  uVar7 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar7);
  puVar8 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar9 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar7 = *puVar8;
  *puVar8 = *puVar9;
  _swift_retain();
  _swift_release(uVar7);
  uVar7 = puVar8[1];
  puVar8[1] = puVar9[1];
  _swift_retain();
  _swift_release(uVar7);
  uVar7 = puVar8[2];
  puVar8[2] = puVar9[2];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar7);
  lVar10 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar2 = (ulong)*(uint *)(lVar10 + 0x50) & 0xf8;
  lVar1 = uVar2 + 0x1f;
  uVar3 = (uVar2 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  uVar4 = lVar1 + (long)puVar8 & uVar3;
  uVar3 = lVar1 + (long)puVar9 & uVar3;
  (**(code **)(lVar10 + 0x18))(uVar4,uVar3);
  uVar2 = *(long *)(lVar10 + 0x40) + 7;
  puVar8 = (undefined8 *)(uVar2 + uVar4 & 0xfffffffffffffff8);
  uVar7 = *puVar8;
  *puVar8 = *(undefined8 *)(uVar2 + uVar3 & 0xfffffffffffffff8);
  _swift_retain();
  _swift_release(uVar7);
  lVar1 = (uVar2 & 0xfffffffffffffff8) + 8;
  puVar8 = (undefined8 *)(lVar1 + uVar4);
  puVar9 = (undefined8 *)(lVar1 + uVar3);
  *puVar8 = *puVar9;
  puVar8[1] = puVar9[1];
  uVar7 = puVar8[2];
  puVar8[2] = puVar9[2];
  _swift_retain();
  _swift_release(uVar7);
  puVar6 = puVar8 + 3;
  uVar2 = puVar9[3];
  if (*puVar6 < 0xffffffff) {
    if (0xfffffffe < uVar2) {
      uVar7 = puVar9[4];
      *puVar6 = uVar2;
      puVar8[4] = uVar7;
      _swift_retain();
      goto LAB_100022888;
    }
  }
  else {
    if (0xfffffffe < uVar2) {
      uVar7 = puVar9[4];
      uVar5 = puVar8[4];
      *puVar6 = uVar2;
      puVar8[4] = uVar7;
      _swift_retain();
      _swift_release(uVar5);
      goto LAB_100022888;
    }
    _swift_release(puVar8[4]);
  }
  uVar2 = puVar9[3];
  puVar8[4] = puVar9[4];
  *puVar6 = uVar2;
LAB_100022888:
  uVar7 = puVar9[6];
  uVar5 = puVar8[6];
  puVar8[5] = puVar9[5];
  puVar8[6] = uVar7;
  _swift_retain();
  _swift_release(uVar5);
  uVar7 = puVar9[8];
  uVar5 = puVar8[8];
  puVar8[7] = puVar9[7];
  puVar8[8] = uVar7;
  _swift_retain();
  _swift_release(uVar5);
  return param_1;
}

