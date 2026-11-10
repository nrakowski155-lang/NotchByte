// rea decompile_all
// name: FUN_1000fff88
// address: 0x1000fff88
// body: available
// range: 0x1000fff88-0x1001000fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1000fff88(long *param_1,long *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  
  lVar6 = *(long *)(param_3 + 0x10);
  lVar2 = *(long *)(lVar6 + -8);
  lVar10 = *(long *)(lVar2 + 0x40);
  uVar1 = lVar10 + 7;
  uVar3 = (uVar1 & 0xfffffffffffffff8) + 8;
  uVar8 = (ulong)*(uint *)(lVar2 + 0x50) & 0xff;
  if (((uint)uVar8 < 8 && (*(uint *)(lVar2 + 0x50) & 0x100000) == 0) &&
      (uVar1 + (uVar3 + uVar8 & (uVar8 ^ 0xffffffffffffffff)) & 0xfffffffffffffff8) + 0x28 < 0x19) {
    pcVar11 = *(code **)(lVar2 + 0x10);
    (*pcVar11)(param_1,param_2,lVar6);
    *(undefined8 *)((long)param_1 + lVar10 + 7 & 0xfffffffffffffff8) =
         *(undefined8 *)((long)param_2 + lVar10 + 7 & 0xfffffffffffffff8);
    uVar3 = uVar3 | uVar8;
    uVar9 = uVar3 + (long)param_1 & ~uVar8;
    uVar3 = uVar3 + (long)param_2 & ~uVar8;
    _swift_retain();
    (*pcVar11)(uVar9,uVar3,lVar6);
    puVar4 = (undefined8 *)(uVar1 + uVar9 & 0xfffffffffffffff8);
    puVar5 = (undefined8 *)(uVar1 + uVar3 & 0xfffffffffffffff8);
    *puVar4 = *puVar5;
    uVar7 = puVar5[2];
    puVar4[1] = puVar5[1];
    puVar4[2] = uVar7;
    uVar7 = puVar5[3];
    puVar4[3] = uVar7;
    lVar2 = puVar5[4];
    puVar4[4] = lVar2;
    _swift_retain();
    _swift_retain(uVar7);
  }
  else {
    lVar2 = *param_2;
    *param_1 = lVar2;
    param_1 = (long *)(lVar2 + ((ulong)((uint)uVar8 & 0xf8 ^ 0x1f8) & uVar8 + 0x10));
  }
  _swift_retain(lVar2);
  return param_1;
}

