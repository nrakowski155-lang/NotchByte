// rea decompile_all
// name: FUN_1004973e8
// address: 0x1004973e8
// body: available
// range: 0x1004973e8-0x1004975b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1004973e8(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  IndexSet IVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  size_t sVar6;
  long lVar7;
  void *pvVar8;
  code *pcVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  
  IVar2 = Foundation::IndexSet::typeMetadataAccessor();
  lVar13 = *(long *)(IVar2.unknown + -8);
  uVar4 = (ulong)*(uint *)(lVar13 + 0x50) & 0xff;
  sVar6 = *(size_t *)(lVar13 + 0x40);
  if (*(int *)(lVar13 + 0x54) == 0) {
    sVar6 = sVar6 + 1;
  }
  lVar7 = *(long *)(param_3 + 0x10);
  lVar11 = *(long *)(lVar7 + -8);
  uVar12 = (ulong)*(uint *)(lVar11 + 0x50) & 0xff;
  lVar1 = *(long *)(lVar11 + 0x40) + uVar12;
  uVar5 = uVar12 | uVar4;
  if ((uVar5 < 8 && ((*(uint *)(lVar11 + 0x50) | *(uint *)(lVar13 + 0x50)) & 0x100000) == 0) &&
      (lVar1 + (uVar12 + sVar6 + (uVar4 + 8 & (uVar4 ^ 0xffffffffffffffff)) + 1 &
               (uVar12 ^ 0xffffffffffffffff)) & (uVar12 ^ 0xffffffffffffffff)) +
      *(long *)(lVar11 + 0x40) < 0x19) {
    uVar5 = ~uVar12;
    *param_1 = *param_2;
    pvVar8 = (void *)((long)param_1 + uVar4 + 8 & ~uVar4);
    pvVar10 = (void *)((long)param_2 + uVar4 + 8 & ~uVar4);
    pvVar3 = pvVar10;
    (**(code **)(lVar13 + 0x30))(pvVar10,1,IVar2.unknown);
    if ((int)pvVar3 == 0) {
      (**(code **)(lVar13 + 0x10))(pvVar8,pvVar10,IVar2.unknown);
      (**(code **)(lVar13 + 0x38))(pvVar8,0,1,IVar2.unknown);
    }
    else {
      _memcpy(pvVar8,pvVar10,sVar6);
    }
    *(undefined1 *)((long)pvVar8 + sVar6) = *(undefined1 *)((long)pvVar10 + sVar6);
    uVar4 = (ulong)((undefined1 *)((long)pvVar8 + sVar6) + uVar12 + 1) & uVar5;
    uVar12 = (ulong)((undefined1 *)((long)pvVar10 + sVar6) + uVar12 + 1) & uVar5;
    pcVar9 = *(code **)(lVar11 + 0x10);
    (*pcVar9)(uVar4,uVar12,lVar7);
    (*pcVar9)(lVar1 + uVar4 & uVar5,lVar1 + uVar12 & uVar5,lVar7);
  }
  else {
    lVar13 = *param_2;
    *param_1 = lVar13;
    param_1 = (long *)(lVar13 + ((ulong)((uint)uVar5 & 0xf8 ^ 0x1f8) & uVar5 + 0x10));
    _swift_retain();
  }
  return param_1;
}

