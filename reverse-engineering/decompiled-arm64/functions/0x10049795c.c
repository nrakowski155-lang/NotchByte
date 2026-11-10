// rea decompile_all
// name: FUN_10049795c
// address: 0x10049795c
// body: available
// range: 0x10049795c-0x100497aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10049795c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  size_t sVar1;
  IndexSet IVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  size_t sVar11;
  ulong uVar12;
  code *pcVar13;
  
  *param_1 = *param_2;
  IVar2 = Foundation::IndexSet::typeMetadataAccessor();
  lVar10 = *(long *)(IVar2.unknown + -8);
  uVar4 = (ulong)*(byte *)(lVar10 + 0x50);
  pvVar6 = (void *)(uVar4 + 8 + (long)param_1 & (uVar4 ^ 0xffffffffffffffff));
  pvVar7 = (void *)(uVar4 + 8 + (long)param_2 & (uVar4 ^ 0xffffffffffffffff));
  pvVar3 = pvVar7;
  (**(code **)(lVar10 + 0x30))(pvVar7,1,IVar2.unknown);
  if ((int)pvVar3 == 0) {
    (**(code **)(lVar10 + 0x20))(pvVar6,pvVar7,IVar2.unknown);
    (**(code **)(lVar10 + 0x38))(pvVar6,0,1,IVar2.unknown);
    iVar9 = *(int *)(lVar10 + 0x54);
    sVar11 = *(size_t *)(lVar10 + 0x40);
  }
  else {
    iVar9 = *(int *)(lVar10 + 0x54);
    sVar11 = *(size_t *)(lVar10 + 0x40);
    sVar1 = sVar11;
    if (iVar9 == 0) {
      sVar1 = sVar11 + 1;
    }
    _memcpy(pvVar6,pvVar7,sVar1);
  }
  if (iVar9 == 0) {
    sVar11 = sVar11 + 1;
  }
  *(undefined1 *)(sVar11 + (long)pvVar6) = *(undefined1 *)(sVar11 + (long)pvVar7);
  lVar5 = *(long *)(param_3 + 0x10);
  lVar10 = *(long *)(lVar5 + -8);
  uVar12 = (ulong)*(byte *)(lVar10 + 0x50);
  uVar4 = (ulong)((undefined1 *)(sVar11 + (long)pvVar6) + uVar12 + 1) &
          (uVar12 ^ 0xffffffffffffffff);
  uVar8 = (ulong)((undefined1 *)(sVar11 + (long)pvVar7) + uVar12 + 1) &
          (uVar12 ^ 0xffffffffffffffff);
  pcVar13 = *(code **)(lVar10 + 0x20);
  (*pcVar13)(uVar4,uVar8,lVar5);
  lVar10 = *(long *)(lVar10 + 0x40) + uVar12;
  (*pcVar13)(lVar10 + uVar4 & (uVar12 ^ 0xffffffffffffffff),
             lVar10 + uVar8 & (uVar12 ^ 0xffffffffffffffff),lVar5);
  return param_1;
}

