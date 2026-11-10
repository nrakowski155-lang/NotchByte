// rea decompile_all
// name: FUN_100369ecc
// address: 0x100369ecc
// body: available
// range: 0x100369ecc-0x10036a03f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100369ecc(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 *puVar3;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 local_58;
  
  puVar3 = (undefined8 *)*param_2;
  cVar1 = *(char *)(param_2 + 1);
  puVar2 = param_2;
  FUN_10043af40();
  if ((undefined8 *)*puVar2 == puVar3 && *(char *)(puVar2 + 1) == cVar1) {
    FUN_100266380(param_2);
    FUN_100355198(&local_b0,param_2,puVar3,cVar1);
    if (unaff_x21 == 0) {
      uStack_b8 = uStack_a8;
      local_c0 = local_b0;
      FUN_100266cbc(param_2);
      local_58 = 0;
      local_70 = local_a0;
      uStack_68 = uStack_98;
      local_60 = local_90;
LAB_10036a00c:
      param_1[1] = uStack_b8;
      *param_1 = local_c0;
      param_1[2] = local_70;
      param_1[3] = uStack_68;
      param_1[4] = local_60;
      *(undefined1 *)(param_1 + 5) = local_58;
      return;
    }
  }
  else if (puVar3 == (undefined8 *)0x0 && cVar1 == '\x02') {
    FUN_1003695e0(&local_80,param_2,0,2);
    if (unaff_x21 == 0) {
      uStack_b8 = uStack_78;
      local_c0 = local_80;
      FUN_100266cbc(param_2);
      goto LAB_10036a00c;
    }
  }
  else {
    thunk_FUN_100457fcc(puVar3,cVar1,0xd00000000000001e,0x80000001005befa0,0x30);
    puVar2 = puVar3;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
    *puVar2 = puVar3;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

