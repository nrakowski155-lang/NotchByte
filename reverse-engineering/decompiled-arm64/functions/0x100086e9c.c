// rea decompile_all
// name: FUN_100086e9c
// address: 0x100086e9c
// body: available
// range: 0x100086e9c-0x100086fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100086e9c(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  Date DVar8;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  
  uVar5 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar5 >> 0x11 & 1) == 0) {
    lVar9 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar9;
    iVar7 = *(int *)(param_3 + 0x14);
    DVar8 = Foundation::Date::typeMetadataAccessor();
    pcVar11 = *(code **)(*(long *)(DVar8.unknown + -8) + 0x10);
    _swift_bridgeObjectRetain(lVar9);
    (*pcVar11)((long)param_1 + (long)iVar7,(long)param_2 + (long)iVar7,DVar8.unknown);
    (*pcVar11)((long)param_1 + (long)*(int *)(param_3 + 0x18),
               (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar8.unknown);
    iVar7 = *(int *)(param_3 + 0x20);
    *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c)) =
         *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
    puVar1 = (undefined8 *)((long)param_1 + (long)iVar7);
    puVar2 = (undefined8 *)((long)param_2 + (long)iVar7);
    uVar3 = *puVar2;
    uVar4 = puVar2[1];
    uVar6 = *(undefined1 *)(puVar2 + 2);
    FUN_1000086e8(uVar3,uVar4,uVar6);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    *(undefined1 *)(puVar1 + 2) = uVar6;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
    uVar6 = *(undefined1 *)(puVar2 + 1);
    *puVar1 = *puVar2;
    *(undefined1 *)(puVar1 + 1) = uVar6;
  }
  else {
    lVar9 = *param_2;
    *param_1 = lVar9;
    uVar10 = (ulong)uVar5 & 0xff;
    param_1 = (long *)(lVar9 + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)));
  }
  _swift_retain();
  return param_1;
}

