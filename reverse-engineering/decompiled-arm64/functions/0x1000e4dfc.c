// rea decompile_all
// name: FUN_1000e4dfc
// address: 0x1000e4dfc
// body: available
// range: 0x1000e4dfc-0x1000e4ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e4dfc(undefined8 *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  UUID UVar5;
  ulong uVar6;
  long unaff_x20;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  lVar8 = *(long *)(param_2 + -8);
  lVar7 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_1000e4ed8();
  uVar6 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar9 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  puVar3 = &DAT_10070da60;
  _swift_allocObject(&DAT_10070da60,uVar9 + lVar7,uVar6 | 7);
  FUN_1000e4fd4(&stack0xffffffffffffffc0 + -(lVar7 + 0xfU & 0xfffffffffffffff0),puVar3 + uVar9);
  iVar1 = *(int *)(param_2 + 0x1c);
  puVar4 = &DAT_100765740;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar4 + 0x34);
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 0x10))
            ((long)param_1 + (long)iVar2,unaff_x20 + iVar1,UVar5.unknown);
  *param_1 = FUN_1000e5018;
  param_1[1] = puVar3;
  return;
}

