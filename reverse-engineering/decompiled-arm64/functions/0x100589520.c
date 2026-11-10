// rea decompile_all
// name: FUN_100589520
// address: 0x100589520
// body: available
// range: 0x100589520-0x100589697 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100589694 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100589520(undefined8 *param_1,long param_2)

{
  byte bVar1;
  DismissAction DVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  
  _swift_bridgeObjectRelease(*param_1);
  lVar7 = *(long *)(param_2 + 0x10);
  lVar10 = *(long *)(lVar7 + -8);
  uVar11 = (ulong)*(byte *)(lVar10 + 0x50);
  puVar9 = (undefined8 *)((long)param_1 + (uVar11 | 7) + 8 & ((uVar11 | 7) ^ 0xffffffffffffffff));
  _swift_release(*puVar9);
  puVar12 = (undefined8 *)((long)puVar9 + 0xfU & 0xfffffffffffffff8);
  _swift_release(*puVar12);
  (**(code **)(lVar10 + 8))((long)puVar12 + uVar11 + 8 & (uVar11 ^ 0xffffffffffffffff),lVar7);
  uVar8 = (long)puVar9 +
          (uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff)) + *(long *)(lVar10 + 0x40) + 9 &
          0xfffffffffffffff8;
  _swift_release(*(undefined8 *)(uVar8 + 8));
  DVar2 = SwiftUI::DismissAction::typeMetadataAccessor();
  lVar7 = *(long *)(DVar2.unknown + -8);
  uVar11 = (ulong)*(uint *)(lVar7 + 0x50) & 0xf8 | 7;
  puVar3 = (uint *)(uVar8 + uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff));
  uVar11 = *(ulong *)(lVar7 + 0x40);
  if (uVar11 < 9) {
    uVar11 = 8;
  }
  bVar1 = *(byte *)((long)puVar3 + uVar11);
  uVar5 = (uint)bVar1;
  if (1 < bVar1) {
    uVar4 = (uint)uVar11;
    uVar6 = 4;
    if (uVar4 < 4) {
      uVar6 = uVar4;
    }
    if ((int)uVar6 < 2) {
      if (uVar6 == 0) goto LAB_100589660;
      uVar6 = (uint)(byte)*puVar3;
    }
    else if (uVar6 == 2) {
      uVar6 = (uint)(ushort)*puVar3;
    }
    else if (uVar6 == 3) {
      uVar6 = (uint)(uint3)*puVar3;
    }
    else {
      uVar6 = *puVar3;
    }
    uVar5 = uVar6 | bVar1 - 2 << (ulong)((uVar4 & 3) << 3);
    if (3 < uVar4) {
      uVar5 = uVar6;
    }
    uVar5 = uVar5 + 2;
  }
LAB_100589660:
  if (uVar5 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00010058967c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar7 + 8))();
    return;
  }
  _swift_release(*(undefined8 *)puVar3,DVar2.unknown);
  return;
}

