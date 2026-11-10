// rea decompile_all
// name: FUN_100015110
// address: 0x100015110
// body: available
// range: 0x100015110-0x1000152c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100015110(long *param_1,long *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined1 uVar10;
  int iVar11;
  long lVar12;
  undefined *puVar13;
  PersistentIdentifier PVar14;
  undefined1 *puVar15;
  ulong uVar16;
  long lVar17;
  
  uVar9 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar9 >> 0x11 & 1) == 0) {
    *(char *)param_1 = (char)*param_2;
    lVar6 = param_2[2];
    param_1[1] = param_2[1];
    lVar17 = param_2[3];
    lVar7 = param_2[4];
    lVar5 = param_2[5];
    lVar8 = param_2[6];
    uVar10 = *(undefined1 *)((long)param_2 + 0x39);
    lVar12 = param_2[7];
    FUN_1000152c8(lVar6,lVar17,lVar7,lVar5,lVar8,(char)lVar12,uVar10);
    param_1[2] = lVar6;
    param_1[3] = lVar17;
    param_1[4] = lVar7;
    param_1[5] = lVar5;
    param_1[6] = lVar8;
    *(char *)(param_1 + 7) = (char)lVar12;
    *(undefined1 *)((long)param_1 + 0x39) = uVar10;
    iVar11 = *(int *)(param_3 + 0x1c);
    puVar13 = &DAT_10075ecd0;
    FUN_1000025c4();
    (**(code **)(*(long *)(puVar13 + -8) + 0x10))
              ((undefined1 *)((long)param_1 + (long)iVar11),
               (undefined1 *)((long)param_2 + (long)iVar11),puVar13);
    puVar1 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
    puVar2 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
    PVar14 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
    lVar17 = *(long *)(PVar14.unknown + -8);
    puVar15 = puVar2;
    (**(code **)(lVar17 + 0x30))(puVar2,1,PVar14.unknown);
    if ((int)puVar15 == 0) {
      (**(code **)(lVar17 + 0x10))(puVar1,puVar2,PVar14.unknown);
      (**(code **)(lVar17 + 0x38))(puVar1,0,1,PVar14.unknown);
    }
    else {
      puVar13 = &DAT_10075ecd8;
      FUN_1000025c4();
      _memcpy(puVar1,puVar2,*(size_t *)(*(long *)(puVar13 + -8) + 0x40));
    }
    puVar13 = &DAT_10075ece0;
    FUN_1000025c4();
    *(undefined8 *)(puVar1 + *(int *)(puVar13 + 0x1c)) =
         *(undefined8 *)(puVar2 + *(int *)(puVar13 + 0x1c));
    iVar11 = *(int *)(param_3 + 0x28);
    plVar3 = (long *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
    plVar4 = (long *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
    lVar17 = *plVar4;
    lVar5 = plVar4[1];
    *plVar3 = lVar17;
    *(char *)(plVar3 + 1) = (char)lVar5;
    *(undefined8 *)((long)param_1 + (long)iVar11) = *(undefined8 *)((long)param_2 + (long)iVar11);
    _swift_retain();
  }
  else {
    lVar17 = *param_2;
    *param_1 = lVar17;
    uVar16 = (ulong)uVar9 & 0xff;
    param_1 = (long *)(lVar17 + (uVar16 + 0x10 & (uVar16 ^ 0xffffffffffffffff)));
  }
  _swift_retain(lVar17);
  return param_1;
}

