// rea decompile_all
// name: FUN_1003a6a4c
// address: 0x1003a6a4c
// body: available
// range: 0x1003a6a4c-0x1003a6bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a6a4c(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long unaff_x21;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  puVar3 = (undefined8 *)*param_2;
  cVar1 = *(char *)(param_2 + 1);
  if (puVar3 == (undefined8 *)0x2) {
    if (cVar1 != '\x02') goto LAB_1003a6b40;
    FUN_1003a6590(param_2,2,2);
    if (unaff_x21 != 0) {
      return;
    }
    uStack_68 = 1;
  }
  else {
    if (puVar3 == (undefined8 *)0x1) {
      if (cVar1 != '\x02') goto LAB_1003a6b40;
      FUN_1003a6794(&local_a0,param_2,1,2);
      if (unaff_x21 != 0) {
        return;
      }
      goto LAB_1003a6b2c;
    }
    if (puVar3 != (undefined8 *)0x0 || cVar1 != '\x02') {
LAB_1003a6b40:
      thunk_FUN_100457fcc(puVar3,cVar1,0xd000000000000019,0x80000001005bfa60,0x44);
      puVar2 = puVar3;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
      *puVar2 = puVar3;
      _swift_willThrow();
      FUN_100266cbc(param_2);
      return;
    }
    FUN_1003a6590(param_2,0,2);
    if (unaff_x21 != 0) {
      return;
    }
    uStack_68 = 0;
  }
  uStack_70 = 0;
  local_40 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
LAB_1003a6b2c:
  param_1[1] = uStack_98;
  *param_1 = local_a0;
  param_1[3] = uStack_88;
  param_1[2] = uStack_90;
  param_1[5] = uStack_78;
  param_1[4] = local_80;
  param_1[7] = uStack_68;
  param_1[6] = uStack_70;
  param_1[9] = uStack_58;
  param_1[8] = local_60;
  param_1[0xb] = uStack_48;
  param_1[10] = uStack_50;
  *(undefined1 *)(param_1 + 0xc) = local_40;
  return;
}

