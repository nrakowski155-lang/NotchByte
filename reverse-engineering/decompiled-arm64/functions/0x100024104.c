// rea decompile_all
// name: FUN_100024104
// address: 0x100024104
// body: available
// range: 0x100024104-0x10002428f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100024104(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  code *pcVar12;
  
  lVar9 = *(long *)(param_3 + 0x10);
  lVar11 = *(long *)(lVar9 + -8);
  uVar2 = *(uint *)(lVar11 + 0x50);
  uVar8 = (ulong)uVar2 & 0xff;
  uVar5 = (ulong)uVar2 & 0xf8 ^ 0xfffffffffffffff8;
  lVar1 = (uVar8 + 0x10 & (uVar8 ^ 0xffffffffffffffff)) + *(long *)(lVar11 + 0x40);
  lVar3 = *param_2;
  *param_1 = lVar3;
  if (((uint)uVar8 < 8 && (uVar2 & 0x100000) == 0) &&
      (lVar1 + (uVar5 & uVar8 + 0x28) + 7 & 0xfffffffffffffff8) + 0x18 < 0x19) {
    puVar6 = (undefined8 *)((long)param_1 + 0xfU & 0xfffffffffffffff8);
    puVar7 = (undefined8 *)((long)param_2 + 0xfU & 0xfffffffffffffff8);
    uVar4 = puVar7[1];
    *puVar6 = *puVar7;
    puVar6[1] = uVar4;
    uVar5 = puVar7[2];
    _swift_bridgeObjectRetain();
    _swift_retain(uVar4);
    if (uVar5 < 0xffffffff) {
      uVar5 = puVar7[2];
      puVar6[3] = puVar7[3];
      puVar6[2] = uVar5;
    }
    else {
      uVar4 = puVar7[3];
      puVar6[2] = uVar5;
      puVar6[3] = uVar4;
      _swift_retain();
    }
    puVar6[4] = puVar7[4];
    uVar4 = puVar7[5];
    puVar6[5] = uVar4;
    pcVar12 = *(code **)(lVar11 + 0x10);
    _swift_retain();
    _swift_retain(uVar4);
    (*pcVar12)(puVar6 + 6,puVar7 + 6,lVar9);
    puVar6 = (undefined8 *)((long)puVar6 + lVar1 + 0x27 & 0xfffffffffffffff8);
    puVar7 = (undefined8 *)((long)puVar7 + lVar1 + 0x27 & 0xfffffffffffffff8);
    *puVar6 = *puVar7;
    uVar4 = puVar7[1];
    puVar6[1] = uVar4;
    uVar10 = puVar7[2];
    puVar6[2] = uVar10;
    _swift_retain();
    _swift_retain(uVar4);
    _swift_bridgeObjectRetain(uVar10);
  }
  else {
    param_1 = (long *)(lVar3 + (uVar5 & uVar8 + 0x10));
    _swift_retain();
  }
  return param_1;
}

