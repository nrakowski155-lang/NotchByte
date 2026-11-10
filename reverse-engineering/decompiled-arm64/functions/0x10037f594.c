// rea decompile_all
// name: FUN_10037f594
// address: 0x10037f594
// body: available
// range: 0x10037f594-0x10037f6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037f594(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar3 = *param_2;
  if (lVar3 == 0) {
    lVar6 = 0;
    lVar5 = 0;
    local_100 = 0;
    lVar1 = param_2[4];
    lVar2 = param_2[5];
  }
  else {
    lVar5 = param_2[2];
    local_100 = param_2[3];
    lVar6 = param_2[1];
    lVar1 = param_2[4];
    lVar2 = param_2[5];
  }
  if (lVar2 == 0) {
    lVar4 = 0;
    lVar8 = 0;
    lVar7 = 0;
  }
  else {
    lVar8 = param_2[7];
    lVar7 = param_2[8];
    lVar4 = param_2[6];
  }
  _swift_unknownObjectRetain(lVar2);
  _swift_unknownObjectRetain_n(lVar3,2);
  _swift_bridgeObjectRetain_n(lVar1,2);
  FUN_10037f84c(param_2);
  local_f8 = lVar3;
  lStack_f0 = lVar6;
  local_e8 = lVar5;
  lStack_e0 = local_100;
  local_d8 = lVar1;
  lStack_d0 = lVar2;
  local_c8 = lVar4;
  lStack_c0 = lVar8;
  local_b8 = lVar7;
  FUN_10037f808(&local_f8);
  _swift_unknownObjectRelease(lVar3);
  _swift_bridgeObjectRelease(lVar1);
  local_b0 = lVar3;
  lStack_a8 = lVar6;
  local_a0 = lVar5;
  lStack_98 = local_100;
  local_90 = lVar1;
  lStack_88 = lVar2;
  local_80 = lVar4;
  lStack_78 = lVar8;
  local_70 = lVar7;
  FUN_10037f84c(&local_b0);
  param_1[5] = lStack_d0;
  param_1[4] = local_d8;
  param_1[7] = lStack_c0;
  param_1[6] = local_c8;
  param_1[8] = local_b8;
  param_1[1] = lStack_f0;
  *param_1 = local_f8;
  param_1[3] = lStack_e0;
  param_1[2] = local_e8;
  return;
}

