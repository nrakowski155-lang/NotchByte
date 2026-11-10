// rea decompile_all
// name: FUN_10039abec
// address: 0x10039abec
// body: available
// range: 0x10039abec-0x10039ad8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10039ad64 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039abec(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  code *pcVar1;
  ulong uVar2;
  long *unaff_x20;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long lStack_160;
  long lStack_158;
  long local_150;
  undefined1 auStack_140 [72];
  long local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  
  lStack_98 = param_1[3];
  lStack_a0 = param_1[2];
  lStack_88 = param_1[5];
  local_90 = param_1[4];
  lStack_78 = param_1[7];
  lStack_80 = param_1[6];
  local_70 = param_1[8];
  lStack_a8 = param_1[1];
  local_b0 = *param_1;
  local_f8 = *param_1;
  if (local_f8 != 0) {
    lStack_e8 = param_1[2];
    local_f0 = param_1[1];
    lStack_d8 = param_1[4];
    local_e0 = param_1[3];
    lStack_c8 = param_1[6];
    local_d0 = param_1[5];
    lStack_b8 = param_1[8];
    local_c0 = param_1[7];
    uVar2 = param_2;
    FUN_10034dfa0(param_2,param_3,param_4,param_5,local_f8,local_f0,lStack_e8,local_e0);
    if ((uVar2 & 1) != 0) {
      lStack_168 = lStack_88;
      local_170 = local_90;
      lStack_158 = lStack_78;
      lStack_160 = lStack_80;
      local_150 = local_70;
      lStack_188 = lStack_a8;
      local_190 = local_b0;
      lStack_178 = lStack_98;
      lStack_180 = lStack_a0;
      FUN_1003414fc(&local_190);
      FUN_10039a56c(auStack_140,&local_f8);
      _swift_unknownObjectRelease(param_2);
      FUN_10012f514(param_1,FUN_10039b928);
      FUN_10012f514(auStack_140,FUN_10039b928);
      FUN_10012f514(param_1,FUN_10039b928);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10039ad8c);
    (*pcVar1)();
  }
  lVar4 = *(long *)(*unaff_x20 + 0x10);
  if (lVar4 != 0) {
    lVar3 = 0;
    puVar5 = (undefined8 *)(*unaff_x20 + 0x38);
    do {
      uVar2 = puVar5[-3];
      FUN_10034dfa0(uVar2,puVar5[-2],puVar5[-1],*puVar5,param_2,param_3,param_4,param_5);
      if ((uVar2 & 1) != 0) {
        FUN_1003349a0(&local_f8,lVar3);
        _swift_unknownObjectRelease(param_2);
        FUN_100341570(&local_f8);
        return;
      }
      puVar5 = puVar5 + 9;
      lVar3 = lVar3 + 1;
    } while (lVar4 != lVar3);
  }
  _swift_unknownObjectRelease(param_2);
  return;
}

