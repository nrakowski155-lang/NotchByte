// rea decompile_all
// name: FUN_100497aa4
// address: 0x100497aa4
// body: available
// range: 0x100497aa4-0x100497c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100497aa4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  IndexSet IVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  size_t sVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  
  *param_1 = *param_2;
  IVar1 = Foundation::IndexSet::typeMetadataAccessor();
  lVar12 = *(long *)(IVar1.unknown + -8);
  uVar4 = (ulong)*(byte *)(lVar12 + 0x50);
  pvVar8 = (void *)(uVar4 + 8 + (long)param_1 & (uVar4 ^ 0xffffffffffffffff));
  pvVar9 = (void *)(uVar4 + 8 + (long)param_2 & (uVar4 ^ 0xffffffffffffffff));
  pcVar13 = *(code **)(lVar12 + 0x30);
  pvVar2 = pvVar8;
  (*pcVar13)(pvVar8,1,IVar1.unknown);
  pvVar3 = pvVar9;
  (*pcVar13)(pvVar9,1,IVar1.unknown);
  if ((int)pvVar2 == 0) {
    if ((int)pvVar3 == 0) {
      (**(code **)(lVar12 + 0x28))(pvVar8,pvVar9,IVar1.unknown);
      goto LAB_100497b88;
    }
    (**(code **)(lVar12 + 8))(pvVar8,IVar1.unknown);
  }
  else if ((int)pvVar3 == 0) {
    (**(code **)(lVar12 + 0x20))(pvVar8,pvVar9,IVar1.unknown);
    (**(code **)(lVar12 + 0x38))(pvVar8,0,1,IVar1.unknown);
    goto LAB_100497b88;
  }
  sVar5 = *(size_t *)(lVar12 + 0x40);
  if (*(int *)(lVar12 + 0x54) == 0) {
    sVar5 = sVar5 + 1;
  }
  _memcpy(pvVar8,pvVar9,sVar5);
LAB_100497b88:
  lVar6 = *(long *)(lVar12 + 0x40);
  if (*(int *)(lVar12 + 0x54) == 0) {
    lVar6 = lVar6 + 1;
  }
  *(undefined1 *)(lVar6 + (long)pvVar8) = *(undefined1 *)(lVar6 + (long)pvVar9);
  lVar7 = *(long *)(param_3 + 0x10);
  lVar12 = *(long *)(lVar7 + -8);
  uVar11 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar4 = (ulong)((undefined1 *)(lVar6 + (long)pvVar8) + uVar11 + 1) & (uVar11 ^ 0xffffffffffffffff)
  ;
  uVar10 = (ulong)((undefined1 *)(lVar6 + (long)pvVar9) + uVar11 + 1) &
           (uVar11 ^ 0xffffffffffffffff);
  pcVar13 = *(code **)(lVar12 + 0x28);
  (*pcVar13)(uVar4,uVar10,lVar7);
  lVar12 = *(long *)(lVar12 + 0x40) + uVar11;
  (*pcVar13)(lVar12 + uVar4 & (uVar11 ^ 0xffffffffffffffff),
             lVar12 + uVar10 & (uVar11 ^ 0xffffffffffffffff),lVar7);
  return param_1;
}

