// rea decompile_all
// name: FUN_10056eb50
// address: 0x10056eb50
// body: available
// range: 0x10056eb50-0x10056ed5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10056eb50(long *param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined1 uVar6;
  UserInterfaceSizeClass UVar7;
  long lVar8;
  undefined *puVar9;
  undefined7 extraout_var;
  undefined *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  uVar5 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  lVar8 = *param_2;
  if ((uVar5 >> 0x11 & 1) == 0) {
    *param_1 = lVar8;
    lVar17 = param_2[1];
    param_1[2] = param_2[2];
    param_1[1] = lVar17;
    lVar18 = param_2[3];
    param_1[4] = param_2[4];
    param_1[3] = lVar18;
    lVar8 = param_2[5];
    lVar13 = param_2[6];
    param_1[5] = lVar8;
    param_1[6] = lVar13;
    lVar13 = param_2[7];
    param_1[7] = lVar13;
    *(char *)(param_1 + 8) = (char)param_2[8];
    lVar14 = param_2[9];
    param_1[9] = lVar14;
    lVar16 = (long)*(int *)(param_3 + 0x54);
    _swift_retain(lVar17);
    _swift_retain(lVar18);
    _swift_retain(lVar8);
    _swift_retain(lVar13);
    _swift_retain(lVar14);
    puVar9 = &DAT_10077fbb8;
    FUN_1001be828(&DAT_10077fbb8);
    lVar8 = (long)param_2 + lVar16;
    _swift_getEnumCaseMultiPayload(lVar8,puVar9);
    if ((int)lVar8 == 1) {
      UVar7 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar13 = CONCAT71(extraout_var,UVar7.value);
      lVar14 = *(long *)(lVar13 + -8);
      lVar8 = (long)param_2 + lVar16;
      (**(code **)(lVar14 + 0x30))(lVar8,1,lVar13);
      if ((int)lVar8 == 0) {
        (**(code **)(lVar14 + 0x10))((long)param_1 + lVar16,(long)param_2 + lVar16,lVar13);
        (**(code **)(lVar14 + 0x38))((long)param_1 + lVar16,0,1,lVar13);
      }
      else {
        puVar10 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar16),(void *)((long)param_2 + lVar16),
                *(size_t *)(*(long *)(puVar10 + -8) + 0x40));
      }
      uVar11 = 1;
    }
    else {
      *(undefined8 *)((long)param_1 + lVar16) = *(undefined8 *)((long)param_2 + lVar16);
      _swift_retain();
      uVar11 = 0;
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar16,puVar9,uVar11);
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x58));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x58));
    uVar11 = *puVar2;
    uVar3 = puVar2[1];
    uVar15 = puVar2[2];
    uVar6 = *(undefined1 *)(puVar2 + 3);
    FUN_10056ed60(uVar11,uVar3,uVar15,uVar6);
    *puVar1 = uVar11;
    puVar1[1] = uVar3;
    puVar1[2] = uVar15;
    *(undefined1 *)(puVar1 + 3) = uVar6;
    puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x5c));
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x5c));
    uVar11 = *puVar2;
    uVar15 = puVar2[1];
    uVar3 = puVar2[2];
    uVar4 = puVar2[3];
    uVar6 = *(undefined1 *)(puVar2 + 4);
    FUN_10056e8e0(uVar11,uVar15,uVar3,uVar4,uVar6);
    *puVar1 = uVar11;
    puVar1[1] = uVar15;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    *(undefined1 *)(puVar1 + 4) = uVar6;
  }
  else {
    *param_1 = lVar8;
    uVar12 = (ulong)uVar5 & 0xff;
    param_1 = (long *)(lVar8 + (uVar12 + 0x10 & (uVar12 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

