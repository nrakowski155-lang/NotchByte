// rea decompile_all
// name: FUN_1003c5b00
// address: 0x1003c5b00
// body: available
// range: 0x1003c5b00-0x1003c5c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003c5bf4 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c5b00(uint *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar3 = *(long *)(*(long *)(param_2 + 0x10) + -8);
  uVar6 = *(ulong *)(lVar3 + 0x40);
  lVar4 = *(long *)(*(long *)(param_2 + 0x18) + -8);
  uVar7 = *(ulong *)(lVar4 + 0x40);
  if (uVar7 <= uVar6) {
    uVar7 = uVar6;
  }
  lVar1 = 8;
  if (8 < uVar7 + 1) {
    lVar1 = uVar7 + 1;
  }
  bVar2 = *(byte *)((long)param_1 + lVar1);
  uVar9 = (uint)bVar2;
  if (1 < bVar2) {
    uVar5 = (uint)lVar1;
    uVar8 = 4;
    if (uVar5 < 4) {
      uVar8 = uVar5;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1003c5ba8;
      uVar8 = (uint)(byte)*param_1;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*param_1;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*param_1;
    }
    else {
      uVar8 = *param_1;
    }
    uVar9 = uVar8 | bVar2 - 2 << (ulong)((uVar5 & 3) << 3);
    if (3 < uVar5) {
      uVar9 = uVar8;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1003c5ba8:
  if (uVar9 != 1) {
    _swift_bridgeObjectRelease(*(undefined8 *)param_1);
    return;
  }
  bVar2 = *(byte *)((long)param_1 + uVar7);
  uVar9 = (uint)bVar2;
  if (1 < bVar2) {
    uVar5 = (uint)uVar7;
    uVar8 = 4;
    if (uVar5 < 4) {
      uVar8 = uVar5;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1003c5c2c;
      uVar8 = (uint)(byte)*param_1;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*param_1;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*param_1;
    }
    else {
      uVar8 = *param_1;
    }
    uVar9 = uVar8 | bVar2 - 2 << (ulong)((uVar5 & 3) << 3);
    if (3 < uVar5) {
      uVar9 = uVar8;
    }
    uVar9 = uVar9 + 2;
  }
LAB_1003c5c2c:
  if (uVar9 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0001003c5c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar4 + 8))(param_1,*(long *)(param_2 + 0x18));
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001003c5c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar3 + 8))();
  return;
}

