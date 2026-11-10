// rea decompile_all
// name: FUN_10037993c
// address: 0x10037993c
// body: available
// range: 0x10037993c-0x100379a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037993c(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_110;
  long lStack_108;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  undefined1 local_70;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  lVar5 = param_2[1];
  lVar3 = *param_2;
  lStack_108 = param_2[3];
  local_110 = param_2[2];
  local_60 = lVar3;
  lStack_58 = lVar5;
  local_50 = local_110;
  lStack_48 = lStack_108;
  if (lVar3 == 1) {
    if (DAT_100772c20 != -1) {
      _swift_once(&DAT_100772c20,FUN_10037a034);
    }
    plVar2 = &DAT_100783410;
  }
  else {
    if (lVar3 != 0) goto LAB_1003799cc;
    if (DAT_100772c18 != -1) {
      _swift_once(&DAT_100772c18,FUN_100379f58);
    }
    plVar2 = &DAT_1007833f0;
  }
  lVar3 = *plVar2;
  lVar5 = plVar2[1];
  lStack_108 = plVar2[3];
  local_110 = plVar2[2];
  _swift_unknownObjectRetain(lVar3);
LAB_1003799cc:
  lVar6 = param_2[9];
  lVar4 = param_2[8];
  lVar8 = param_2[0xb];
  lVar7 = param_2[10];
  lVar1 = param_2[0xc];
  lVar12 = param_2[5];
  lVar11 = param_2[4];
  lVar10 = param_2[7];
  lVar9 = param_2[6];
  local_b0 = lVar11;
  lStack_a8 = lVar12;
  lStack_a0 = lVar9;
  lStack_98 = lVar10;
  local_90 = lVar4;
  lStack_88 = lVar6;
  lStack_80 = lVar7;
  lStack_78 = lVar8;
  local_70 = (char)lVar1;
  FUN_10037c650(&local_60);
  FUN_10033aa7c(&local_b0,FUN_1003415b4);
  FUN_100341718(param_2,FUN_1003417b8,FUN_100341668);
  *param_1 = lVar3;
  param_1[1] = lVar5;
  param_1[7] = lVar10;
  param_1[6] = lVar9;
  param_1[9] = lVar6;
  param_1[8] = lVar4;
  param_1[0xb] = lVar8;
  param_1[10] = lVar7;
  *(char *)(param_1 + 0xc) = (char)lVar1;
  param_1[3] = lStack_108;
  param_1[2] = local_110;
  param_1[5] = lVar12;
  param_1[4] = lVar11;
  return;
}

