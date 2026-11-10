// rea decompile_all
// name: FUN_10055d674
// address: 0x10055d674
// body: available
// range: 0x10055d674-0x10055d893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10055d674(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  bool bVar4;
  UserInterfaceSizeClass UVar5;
  undefined *puVar6;
  DismissAction DVar7;
  long lVar8;
  undefined7 extraout_var;
  undefined *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar9;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    lVar8 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar8;
    lVar8 = param_2[2];
    lVar9 = param_2[3];
    lVar13 = param_2[4];
    lVar14 = param_2[5];
    lVar15 = param_2[6];
    uVar2 = *(undefined1 *)((long)param_2 + 0x39);
    lVar3 = param_2[7];
    _swift_retain();
    FUN_100556134(lVar8,lVar9,lVar13,lVar14,lVar15,(char)lVar3,uVar2);
    param_1[2] = lVar8;
    param_1[3] = lVar9;
    param_1[4] = lVar13;
    param_1[5] = lVar14;
    param_1[6] = lVar15;
    *(char *)(param_1 + 7) = (char)lVar3;
    *(undefined1 *)((long)param_1 + 0x39) = uVar2;
    lVar8 = param_2[8];
    lVar13 = param_2[9];
    lVar9 = param_2[10];
    FUN_100065498(lVar8,lVar13,(char)lVar9);
    param_1[8] = lVar8;
    param_1[9] = lVar13;
    *(char *)(param_1 + 10) = (char)lVar9;
    lVar13 = (long)*(int *)(param_3 + 0x1c);
    puVar6 = &DAT_10077fbb0;
    FUN_1001be828(&DAT_10077fbb0);
    lVar8 = (long)param_2 + lVar13;
    _swift_getEnumCaseMultiPayload(lVar8,puVar6);
    bVar4 = (int)lVar8 != 1;
    if (bVar4) {
      *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
      _swift_retain();
    }
    else {
      DVar7 = SwiftUI::DismissAction::typeMetadataAccessor();
      (**(code **)(*(long *)(DVar7.unknown + -8) + 0x10))
                ((long)param_1 + lVar13,(long)param_2 + lVar13,DVar7.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,puVar6,!bVar4);
    lVar13 = (long)*(int *)(param_3 + 0x20);
    puVar6 = &DAT_10077fbb8;
    FUN_1001be828(&DAT_10077fbb8);
    lVar8 = (long)param_2 + lVar13;
    _swift_getEnumCaseMultiPayload(lVar8,puVar6);
    if ((int)lVar8 == 1) {
      UVar5 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar9 = CONCAT71(extraout_var,UVar5.value);
      lVar14 = *(long *)(lVar9 + -8);
      lVar8 = (long)param_2 + lVar13;
      (**(code **)(lVar14 + 0x30))(lVar8,1,lVar9);
      if ((int)lVar8 == 0) {
        (**(code **)(lVar14 + 0x10))((long)param_1 + lVar13,(long)param_2 + lVar13,lVar9);
        (**(code **)(lVar14 + 0x38))((long)param_1 + lVar13,0,1,lVar9);
      }
      else {
        puVar10 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar13),(void *)((long)param_2 + lVar13),
                *(size_t *)(*(long *)(puVar10 + -8) + 0x40));
      }
      uVar11 = 1;
    }
    else {
      *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
      _swift_retain();
      uVar11 = 0;
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,puVar6,uVar11);
  }
  else {
    lVar8 = *param_2;
    *param_1 = lVar8;
    uVar12 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar8 + (uVar12 + 0x10 & (uVar12 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

