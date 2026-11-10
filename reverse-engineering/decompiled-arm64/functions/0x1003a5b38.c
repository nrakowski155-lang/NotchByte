// rea decompile_all
// name: FUN_1003a5b38
// address: 0x1003a5b38
// body: available
// range: 0x1003a5b38-0x1003a5c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003a5b38(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lStack_b8 = param_1[7];
  uStack_58 = param_2[7];
  if (lStack_b8 == 1) {
    return uStack_58 == 1;
  }
  if (lStack_b8 != 0) {
    if (uStack_58 < 2) {
      return false;
    }
    uVar5 = 0;
    bVar3 = *(byte *)(param_1 + 0xc);
    bVar4 = *(byte *)(param_2 + 0xc);
    uStack_e8 = param_1[1];
    local_f0 = *param_1;
    uStack_d8 = param_1[3];
    uStack_e0 = param_1[2];
    uStack_c8 = param_1[5];
    local_d0 = param_1[4];
    local_c0 = param_1[6];
    uStack_a8 = param_1[9];
    local_b0 = param_1[8];
    local_a0 = param_1[10];
    lVar1 = param_1[0xb];
    uStack_88 = param_2[1];
    local_90 = *param_2;
    uStack_78 = param_2[3];
    local_80 = param_2[2];
    uStack_68 = param_2[5];
    uStack_70 = param_2[4];
    local_60 = param_2[6];
    uStack_48 = param_2[9];
    local_50 = param_2[8];
    local_40 = param_2[10];
    lVar2 = param_2[0xb];
    thunk_FUN_1004461e8(&local_f0,&local_90);
    if ((uVar5 & 1) != 0) {
      if ((bVar3 & 1) == 0) {
        if (((bVar4 & 1) == 0) && (lVar1 == lVar2)) {
          return true;
        }
      }
      else if ((bVar4 & 1) != 0) {
        return true;
      }
    }
    return false;
  }
  return uStack_58 == 0;
}

