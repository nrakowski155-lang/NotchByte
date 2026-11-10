// rea decompile_all
// name: FUN_100073e70
// address: 0x100073e70
// body: available
// range: 0x100073e70-0x10007401b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100073e70(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  bool bVar13;
  undefined *puVar14;
  OpenURLAction OVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  
  uVar11 = *(uint *)(*(long *)(param_3 + -8) + 0x50);
  if ((uVar11 >> 0x11 & 1) == 0) {
    lVar16 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar16;
    lVar4 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar4;
    lVar16 = param_2[4];
    lVar5 = param_2[5];
    param_1[4] = lVar16;
    param_1[5] = lVar5;
    lVar18 = param_2[6];
    lVar6 = param_2[7];
    param_1[6] = lVar18;
    param_1[7] = lVar6;
    lVar7 = param_2[9];
    param_1[8] = param_2[8];
    param_1[9] = lVar7;
    lVar1 = param_2[10];
    lVar8 = param_2[0xb];
    lVar2 = param_2[0xc];
    lVar9 = param_2[0xd];
    lVar3 = param_2[0xe];
    lVar10 = param_2[0xf];
    lVar12 = param_2[0x10];
    _swift_retain();
    _swift_retain(lVar4);
    _swift_retain(lVar16);
    _swift_retain(lVar5);
    _swift_bridgeObjectRetain(lVar18);
    _swift_retain(lVar6);
    _swift_retain(lVar7);
    FUN_10007401c(lVar1,lVar8,lVar2,lVar9,lVar3,lVar10,(char)lVar12);
    param_1[10] = lVar1;
    param_1[0xb] = lVar8;
    param_1[0xc] = lVar2;
    param_1[0xd] = lVar9;
    param_1[0xe] = lVar3;
    param_1[0xf] = lVar10;
    *(char *)(param_1 + 0x10) = (char)lVar12;
    lVar18 = (long)*(int *)(param_3 + 0x28);
    puVar14 = &DAT_10075ecc0;
    FUN_1000025c4(&DAT_10075ecc0);
    lVar16 = (long)param_2 + lVar18;
    _swift_getEnumCaseMultiPayload(lVar16,puVar14);
    bVar13 = (int)lVar16 != 1;
    if (bVar13) {
      *(undefined8 *)((long)param_1 + lVar18) = *(undefined8 *)((long)param_2 + lVar18);
      _swift_retain();
    }
    else {
      OVar15 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar15.unknown + -8) + 0x10))
                ((long)param_1 + lVar18,(long)param_2 + lVar18,OVar15.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar18,puVar14,!bVar13);
  }
  else {
    lVar16 = *param_2;
    *param_1 = lVar16;
    uVar17 = (ulong)uVar11 & 0xff;
    param_1 = (long *)(lVar16 + (uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

