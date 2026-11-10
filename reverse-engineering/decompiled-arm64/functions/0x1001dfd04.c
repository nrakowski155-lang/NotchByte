// rea decompile_all
// name: thunk_FUN_1001dfd08
// address: 0x1001dfd04
// body: available
// range: 0x1001dfd04-0x1001dfd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1001dfd08(uint *param_1,long param_2)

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
  bVar2 = *(byte *)((long)param_1 + uVar7);
  uVar8 = (uint)bVar2;
  if (1 < bVar2) {
    uVar5 = (uint)uVar7;
    uVar9 = 4;
    if (uVar5 < 4) {
      uVar9 = uVar5;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1001dfd98;
      uVar9 = (uint)(byte)*param_1;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*param_1;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*param_1;
    }
    else {
      uVar9 = *param_1;
    }
    uVar8 = uVar9 | bVar2 - 2 << (ulong)((uVar5 & 3) << 3);
    if (3 < uVar5) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1001dfd98:
  lVar1 = *(long *)(param_2 + 0x18);
  if (uVar8 != 1) {
    lVar1 = *(long *)(param_2 + 0x10);
    lVar4 = lVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001dfda8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar4 + 8))(param_1,lVar1);
  return;
}

