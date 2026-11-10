// rea decompile_all
// name: FUN_100022a14
// address: 0x100022a14
// body: available
// range: 0x100022a14-0x100022bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100022a14(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRelease(uVar2);
  puVar9 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar8 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar2 = *puVar9;
  *puVar9 = *puVar8;
  _swift_release(uVar2);
  uVar2 = puVar9[1];
  puVar9[1] = puVar8[1];
  _swift_release(uVar2);
  uVar2 = puVar9[2];
  puVar9[2] = puVar8[2];
  _swift_bridgeObjectRelease(uVar2);
  lVar10 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar3 = (ulong)*(uint *)(lVar10 + 0x50) & 0xf8;
  lVar1 = uVar3 + 0x1f;
  uVar4 = (uVar3 ^ 0xffffffffffffffff) & 0xfffffffffffffff8;
  uVar6 = lVar1 + (long)puVar9 & uVar4;
  uVar4 = lVar1 + (long)puVar8 & uVar4;
  (**(code **)(lVar10 + 0x28))(uVar6,uVar4);
  uVar3 = *(long *)(lVar10 + 0x40) + 7;
  puVar8 = (undefined8 *)(uVar3 + uVar6 & 0xfffffffffffffff8);
  uVar2 = *puVar8;
  *puVar8 = *(undefined8 *)(uVar3 + uVar4 & 0xfffffffffffffff8);
  _swift_release(uVar2);
  lVar1 = (uVar3 & 0xfffffffffffffff8) + 8;
  puVar8 = (undefined8 *)(lVar1 + uVar6);
  puVar9 = (undefined8 *)(lVar1 + uVar4);
  *puVar8 = *puVar9;
  puVar8[1] = puVar9[1];
  uVar2 = puVar8[2];
  puVar8[2] = puVar9[2];
  _swift_release(uVar2);
  puVar7 = puVar8 + 3;
  uVar3 = puVar9[3];
  if (*puVar7 < 0xffffffff) {
    if (0xfffffffe < uVar3) {
      uVar2 = puVar9[4];
      *puVar7 = uVar3;
      puVar8[4] = uVar2;
      goto LAB_100022b80;
    }
  }
  else {
    if (0xfffffffe < uVar3) {
      uVar5 = puVar9[4];
      uVar2 = puVar8[4];
      *puVar7 = uVar3;
      puVar8[4] = uVar5;
      _swift_release(uVar2);
      goto LAB_100022b80;
    }
    _swift_release(puVar8[4]);
  }
  uVar3 = puVar9[3];
  puVar8[4] = puVar9[4];
  *puVar7 = uVar3;
LAB_100022b80:
  uVar2 = puVar8[6];
  uVar5 = puVar9[5];
  puVar8[6] = puVar9[6];
  puVar8[5] = uVar5;
  _swift_release(uVar2);
  uVar2 = puVar8[8];
  uVar5 = puVar9[7];
  puVar8[8] = puVar9[8];
  puVar8[7] = uVar5;
  _swift_release(uVar2);
  return param_1;
}

