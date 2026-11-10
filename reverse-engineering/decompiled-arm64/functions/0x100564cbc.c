// rea decompile_all
// name: FUN_100564cbc
// address: 0x100564cbc
// body: available
// range: 0x100564cbc-0x100564e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100564cbc(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  UserInterfaceSizeClass UVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar6;
  
  uVar1 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar1 >> 0x11 & 1) == 0) {
    lVar8 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar8;
    lVar8 = param_2[2];
    lVar6 = param_2[3];
    lVar11 = param_2[4];
    lVar12 = param_2[5];
    lVar13 = param_2[6];
    uVar2 = *(undefined1 *)((long)param_2 + 0x39);
    lVar3 = param_2[7];
    _swift_retain();
    FUN_100556134(lVar8,lVar6,lVar11,lVar12,lVar13,(char)lVar3,uVar2);
    param_1[2] = lVar8;
    param_1[3] = lVar6;
    param_1[4] = lVar11;
    param_1[5] = lVar12;
    param_1[6] = lVar13;
    *(char *)(param_1 + 7) = (char)lVar3;
    *(undefined1 *)((long)param_1 + 0x39) = uVar2;
    lVar8 = param_2[8];
    lVar11 = param_2[9];
    lVar6 = param_2[10];
    FUN_100065498(lVar8,lVar11,(char)lVar6);
    param_1[8] = lVar8;
    param_1[9] = lVar11;
    *(char *)(param_1 + 10) = (char)lVar6;
    lVar11 = (long)*(int *)(param_3 + 0x1c);
    puVar5 = &DAT_10077fbb8;
    FUN_1001be828(&DAT_10077fbb8);
    lVar8 = (long)param_2 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar8,puVar5);
    if ((int)lVar8 == 1) {
      UVar4 = SwiftUI::UserInterfaceSizeClass::typeMetadataAccessor();
      lVar6 = CONCAT71(extraout_var,UVar4.value);
      lVar12 = *(long *)(lVar6 + -8);
      lVar8 = (long)param_2 + lVar11;
      (**(code **)(lVar12 + 0x30))(lVar8,1,lVar6);
      if ((int)lVar8 == 0) {
        (**(code **)(lVar12 + 0x10))((long)param_1 + lVar11,(long)param_2 + lVar11,lVar6);
        (**(code **)(lVar12 + 0x38))((long)param_1 + lVar11,0,1,lVar6);
      }
      else {
        puVar7 = &DAT_100780e98;
        FUN_1001be828();
        _memcpy((void *)((long)param_1 + lVar11),(void *)((long)param_2 + lVar11),
                *(size_t *)(*(long *)(puVar7 + -8) + 0x40));
      }
      uVar9 = 1;
    }
    else {
      *(undefined8 *)((long)param_1 + lVar11) = *(undefined8 *)((long)param_2 + lVar11);
      _swift_retain();
      uVar9 = 0;
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar11,puVar5,uVar9);
  }
  else {
    lVar8 = *param_2;
    *param_1 = lVar8;
    uVar10 = (ulong)uVar1 & 0xff;
    param_1 = (long *)(lVar8 + (uVar10 + 0x10 & (uVar10 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

