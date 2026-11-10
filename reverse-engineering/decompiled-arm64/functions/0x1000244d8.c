// rea decompile_all
// name: FUN_1000244d8
// address: 0x1000244d8
// body: available
// range: 0x1000244d8-0x1000246c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000244d8(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  uVar4 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar4);
  puVar5 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
  uVar4 = puVar7[1];
  uVar3 = puVar5[1];
  *puVar5 = *puVar7;
  puVar5[1] = uVar4;
  _swift_retain();
  _swift_release(uVar3);
  puVar6 = puVar5 + 2;
  puVar8 = puVar7 + 2;
  uVar1 = *puVar8;
  if (*puVar6 < 0xffffffff) {
    if (0xfffffffe < uVar1) {
      uVar4 = puVar7[3];
      *puVar6 = uVar1;
      puVar5[3] = uVar4;
      _swift_retain();
      goto LAB_1000245b4;
    }
  }
  else {
    if (0xfffffffe < uVar1) {
      uVar4 = puVar7[3];
      uVar3 = puVar5[3];
      *puVar6 = uVar1;
      puVar5[3] = uVar4;
      _swift_retain();
      _swift_release(uVar3);
      goto LAB_1000245b4;
    }
    _swift_release(puVar5[3]);
  }
  uVar1 = *puVar8;
  puVar5[3] = puVar7[3];
  *puVar6 = uVar1;
LAB_1000245b4:
  lVar2 = *(long *)(param_3 + 0x10);
  lVar9 = *(long *)(lVar2 + -8);
  uVar10 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar1 = uVar10 | 7;
  puVar5 = (undefined8 *)((long)puVar6 + uVar1 + 0x10 & (uVar1 ^ 0xffffffffffffffff));
  puVar7 = (undefined8 *)((long)puVar8 + uVar1 + 0x10 & (uVar1 ^ 0xffffffffffffffff));
  uVar4 = *puVar5;
  *puVar5 = *puVar7;
  _swift_retain();
  _swift_release(uVar4);
  puVar12 = (undefined8 *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
  puVar11 = (undefined8 *)((long)puVar7 + 0xfU & 0xfffffffffffffff8);
  uVar4 = *puVar12;
  *puVar12 = *puVar11;
  _swift_retain();
  _swift_release(uVar4);
  (**(code **)(lVar9 + 0x18))
            (uVar10 + 8 + (long)puVar12 & (uVar10 ^ 0xffffffffffffffff),
             uVar10 + 8 + (long)puVar11 & (uVar10 ^ 0xffffffffffffffff),lVar2);
  lVar2 = *(long *)(lVar9 + 0x40) + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)) + 7;
  puVar5 = (undefined8 *)(lVar2 + (long)puVar5 & 0xfffffffffffffff8);
  puVar7 = (undefined8 *)(lVar2 + (long)puVar7 & 0xfffffffffffffff8);
  uVar4 = *puVar5;
  *puVar5 = *puVar7;
  _swift_retain();
  _swift_release(uVar4);
  uVar4 = puVar5[1];
  puVar5[1] = puVar7[1];
  _swift_retain();
  _swift_release(uVar4);
  uVar4 = puVar5[2];
  puVar5[2] = puVar7[2];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar4);
  return param_1;
}

